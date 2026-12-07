/* The title screen's smoke: slow, rolling and low, drawn by the graphics card at a fraction of the
   screen's size. Where there is no graphics card to draw it, the still art behind it stays and
   drifts as before. It holds still on request (Pause motion, reduced motion) and stops drawing while
   the title screen or the tab is out of sight. */
(function () {
  'use strict';
  var VERTEX = 'attribute vec2 corner;void main(){gl_Position=vec4(corner,0.,1.);}';
  var FRAGMENT = [
    '#ifdef GL_FRAGMENT_PRECISION_HIGH',
    'precision highp float;',
    '#else',
    'precision mediump float;',
    '#endif',
    'uniform vec2 size;uniform float time;',
    'float hash(vec2 p){p=fract(p*vec2(123.34,345.45));p+=dot(p,p+34.345);return fract(p.x*p.y);}',
    'float noise(vec2 p){vec2 i=floor(p),f=fract(p);f=f*f*(3.-2.*f);',
    '  return mix(mix(hash(i),hash(i+vec2(1.,0.)),f.x),mix(hash(i+vec2(0.,1.)),hash(i+vec2(1.,1.)),f.x),f.y);}',
    'float fbm(vec2 p){float v=0.,a=.5;mat2 turn=mat2(1.6,1.2,-1.2,1.6);',
    '  for(int i=0;i<5;i++){v+=a*noise(p);p=turn*p;a*=.5;}return v;}',
    'void main(){',
    '  vec2 uv=gl_FragCoord.xy/size;',
    '  vec2 p=vec2(uv.x*size.x/size.y,uv.y)*vec2(1.7,2.5);',
    '  vec2 drift=vec2(-.030,-.007)*time;',
    /* Two noise fields sliding past each other bend the smoke, so it rolls instead of only sliding. */
    '  vec2 q=vec2(fbm(p+drift+vec2(0.,.013*time)),fbm(p+drift*.6+vec2(5.2,1.3)-vec2(.011*time,0.)));',
    '  float body=fbm(p+1.7*q+drift);',
    '  float wisp=fbm(p*vec2(1.3,2.3)+2.4*q.yx+drift*2.2+vec2(2.7,8.1));',
    '  float cloud=smoothstep(.31,.76,body);',
    '  float strand=smoothstep(.47,.74,wisp);',
    '  float low=1.-smoothstep(.08,1.,uv.y);',
    /* Never brighter than 0.2, so the menu's text keeps its contrast. */
    '  float light=min(cloud*cloud*(.28+.72*low)*.23+strand*(.2+.8*cloud)*(.2+.8*low)*.085,.2);',
    '  gl_FragColor=vec4(vec3(.96,.99,1.03)*light+(hash(gl_FragCoord.xy)-.5)/255.,1.);',
    '}'].join('\n');

  function start() {
    var still = document.querySelector('.mainmenu .smoke');
    if (!still || still.hasAttribute('data-haze') || !window.IntersectionObserver || !window.MutationObserver) return;
    still.setAttribute('data-haze', '');
    var canvas = document.createElement('canvas');
    canvas.className = 'haze';
    canvas.setAttribute('aria-hidden', 'true');
    var gl = canvas.getContext('webgl', { alpha: false, antialias: false, depth: false, stencil: false,
      powerPreference: 'low-power', failIfMajorPerformanceCaveat: true });
    if (!gl) return;
    var program = gl.createProgram();
    [[gl.VERTEX_SHADER, VERTEX], [gl.FRAGMENT_SHADER, FRAGMENT]].forEach(function (part) {
      var shader = gl.createShader(part[0]);
      gl.shaderSource(shader, part[1]);
      gl.compileShader(shader);
      gl.attachShader(program, shader);
    });
    gl.linkProgram(program);
    if (!gl.getProgramParameter(program, gl.LINK_STATUS)) return;
    gl.useProgram(program);
    gl.bindBuffer(gl.ARRAY_BUFFER, gl.createBuffer());
    gl.bufferData(gl.ARRAY_BUFFER, new Float32Array([-1, -1, 3, -1, -1, 3]), gl.STATIC_DRAW);
    var corner = gl.getAttribLocation(program, 'corner');
    gl.enableVertexAttribArray(corner);
    gl.vertexAttribPointer(corner, 2, gl.FLOAT, false, 0, 0);
    var size = gl.getUniformLocation(program, 'size');
    var time = gl.getUniformLocation(program, 'time');

    var calm = window.matchMedia('(prefers-reduced-motion: reduce)');
    var clock = 40, last = 0, frame = 0, seen = true, lost = false;
    function draw() {
      /* Smoke has no sharp edges: a small picture stretched over the screen costs far less. */
      var width = Math.round(Math.min(720, Math.max(240, window.innerWidth * 0.45)));
      var height = Math.max(1, Math.round(width * window.innerHeight / Math.max(1, window.innerWidth)));
      if (canvas.width !== width || canvas.height !== height) {
        canvas.width = width;
        canvas.height = height;
        gl.viewport(0, 0, width, height);
      }
      gl.uniform2f(size, width, height);
      gl.uniform1f(time, clock);
      gl.drawArrays(gl.TRIANGLES, 0, 3);
    }
    function moving() {
      return !lost && canvas.isConnected && seen && !document.hidden && !calm.matches &&
        document.documentElement.getAttribute('data-motion') !== 'off';
    }
    function tick(now) {
      frame = 0;
      if (!moving()) return;
      frame = requestAnimationFrame(tick);
      if (last && now - last < 32) return;          /* about thirty frames a second is plenty */
      if (last) clock += Math.min(now - last, 100) / 1000;
      last = now;
      draw();
    }
    function gone() {
      /* The page was changed in place and took the canvas with it. */
      cancelAnimationFrame(frame);
      frame = 0;
      clearTimeout(covered);
      look.disconnect();
      watch.disconnect();
      document.removeEventListener('visibilitychange', wake);
      window.removeEventListener('resize', resize);
      if (calm.removeEventListener) calm.removeEventListener('change', wake);
    }
    function wake() {
      if (!canvas.isConnected && !lost) { gone(); return; }
      if (moving()) {
        if (!frame) { last = 0; frame = requestAnimationFrame(tick); }
      } else if (frame) {
        cancelAnimationFrame(frame);
        frame = 0;
      }
    }

    still.parentNode.insertBefore(canvas, still.nextSibling);
    draw();
    requestAnimationFrame(function () { canvas.classList.add('on'); });
    var covered = setTimeout(function () { still.hidden = true; }, 1800);
    canvas.addEventListener('webglcontextlost', function () {
      lost = true;
      wake();
      clearTimeout(covered);
      still.hidden = false;
      canvas.remove();
    });
    var look = new IntersectionObserver(function (entries) { seen = entries[entries.length - 1].isIntersecting; wake(); });
    look.observe(canvas);
    var watch = new MutationObserver(wake);
    watch.observe(document.documentElement, { attributes: true, attributeFilter: ['data-motion'] });
    var resize = function () { if (!lost && canvas.isConnected && !moving()) draw(); };
    document.addEventListener('visibilitychange', wake);
    if (calm.addEventListener) calm.addEventListener('change', wake);
    window.addEventListener('resize', resize);
    wake();
  }

  /* The page can be changed in place (app.js), so the title screen may need its smoke again. */
  window.startSmoke = start;
  if (document.readyState === 'complete') start();
  else window.addEventListener('load', start);
})();
