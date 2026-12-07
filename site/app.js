/* The report site's own behaviour: menu keys, journal tabs, the skills screen and copy buttons.
   Every page reads without it; it only decides which panel is showing. */
(function () {
  'use strict';
  var $ = function (q, root) { return (root || document).querySelector(q); };
  var $$ = function (q, root) { return Array.prototype.slice.call((root || document).querySelectorAll(q)); };
  document.documentElement.classList.add('js');

  /* Everything a page binds to the document or the window goes through on(), so that changing
     pages in place can take it away again. Elements go with the page's body. */
  var undo = [];
  var on = function (target, type, handler, options) {
    target.addEventListener(type, handler, options);
    undo.push(function () { target.removeEventListener(type, handler, options); });
  };
  var noticeTimer;

  /* Sets up the page that is showing. It runs once at load and again after each in-place page change. */
  function init() {
    var home = document.body.classList.contains('home');

    /* The address remembers the open tab or category, so a reload or a shared link opens it again.
       replaceState adds no history entry and fires no hashchange. */
    var remember = function (key) {
      if (history.replaceState && location.hash !== '#' + key) history.replaceState(null, '', '#' + key);
    };

    function notify(text) {
      var box = $('.notice');
      if (!box) return;
      box.textContent = text;
      box.classList.remove('ask');
      box.classList.add('on');
      clearTimeout(noticeTimer);
      noticeTimer = setTimeout(function () { box.classList.remove('on'); }, 3200);
    }

    /* The drifting smoke can be stopped; the choice is kept on this device. */
    var motion = $('.motion');
    var still = false;
    try { still = localStorage.getItem('motion') === 'off'; } catch (e) { /* storage may be blocked */ }
    var applyMotion = function () {
      document.documentElement.setAttribute('data-motion', still ? 'off' : 'on');
      if (motion) motion.textContent = still ? 'Play motion' : 'Pause motion';
    };
    if (motion) motion.addEventListener('click', function () {
      still = !still;
      applyMotion();
      try { localStorage.setItem('motion', still ? 'off' : 'on'); } catch (e) { /* kept for this visit only */ }
    });
    applyMotion();

    function select(node) {
      var range = document.createRange();
      range.selectNodeContents(node);
      getSelection().removeAllRanges();
      getSelection().addRange(range);
    }

    $$('[data-copy]').forEach(function (button) {
      button.addEventListener('click', function () {
        var source = $(button.getAttribute('data-copy'));
        var fail = function () { select(source); notify('Words selected. Press Ctrl+C or Command+C.'); };
        if (!navigator.clipboard) return fail();
        navigator.clipboard.writeText(source.textContent).then(function () {
          button.textContent = 'Copied';
          notify('Words copied. Give them to your agent.');
          setTimeout(function () { button.textContent = 'Copy'; }, 2400);
        }, fail);
      });
    });

    /* Message box */
    $$('[data-open]').forEach(function (link) {
      var box = document.getElementById(link.getAttribute('data-open'));
      if (!box || !box.showModal) return;
      link.addEventListener('click', function (event) { event.preventDefault(); box.showModal(); });
    });
    $$('dialog').forEach(function (box) {
      box.addEventListener('click', function (event) {
        if (event.target === box || event.target.hasAttribute('data-close')) box.close();
      });
    });

    /* Fine print becomes a tooltip: a small mark beside the thing it explains, or on the control
       itself. Without scripts every explanation stays on the page as text. */
    var shownTip = null, tipTimer, tipCount = 0;
    function hideTip() {
      clearTimeout(tipTimer);
      if (!shownTip) return;
      shownTip.bubble.classList.remove('open');
      shownTip.pinned = false;
      shownTip = null;
    }
    function placeTip() {
      if (!shownTip) return;
      var at = shownTip.trigger.getBoundingClientRect(), box = shownTip.bubble;
      var left = Math.max(12, Math.min(at.left + at.width / 2 - box.offsetWidth / 2, window.innerWidth - box.offsetWidth - 12));
      var top = at.bottom + 8;
      if (top + box.offsetHeight > window.innerHeight - 8) top = Math.max(8, at.top - box.offsetHeight - 8);
      box.style.left = left + 'px';
      box.style.top = top + 'px';
    }
    function showTip(tip) {
      clearTimeout(tipTimer);
      if (shownTip !== tip) hideTip();
      shownTip = tip;
      tip.bubble.classList.add('open');
      placeTip();
    }
    function bindTip(note, trigger, home, mark) {
      var tip = { trigger: trigger, bubble: document.createElement('span'), pinned: false };
      tip.bubble.className = 'bubble';
      tip.bubble.id = 'tip-' + (++tipCount);
      tip.bubble.setAttribute('role', 'tooltip');
      while (note.firstChild) tip.bubble.appendChild(note.firstChild);
      note.parentNode.removeChild(note);
      home.appendChild(tip.bubble);
      trigger.setAttribute('aria-describedby', tip.bubble.id);
      var leave = function () {
        if (shownTip === tip && !tip.pinned) tipTimer = setTimeout(hideTip, 160);
      };
      /* The pointer may cross onto the tooltip and stay there. */
      [trigger, tip.bubble].forEach(function (part) {
        part.addEventListener('pointerenter', function (event) { if (mark || event.pointerType === 'mouse') showTip(tip); });
        part.addEventListener('pointerleave', leave);
      });
      trigger.addEventListener('focus', function () { if (mark || trigger.matches(':focus-visible')) showTip(tip); });
      trigger.addEventListener('blur', function () { if (shownTip === tip) hideTip(); });
      if (mark) trigger.addEventListener('click', function (event) {
        event.preventDefault();
        if (shownTip === tip && tip.pinned) { hideTip(); return; }
        showTip(tip);
        tip.pinned = true;
      });
    }
    function markTip(note, anchor, about, after) {
      var wrap = document.createElement('span');
      var button = document.createElement('button');
      wrap.className = 'tip';
      button.type = 'button';
      button.className = 'info';
      button.textContent = '?';
      button.setAttribute('aria-label', about);
      wrap.appendChild(button);
      if (after) anchor.parentNode.insertBefore(wrap, anchor.nextSibling);
      else anchor.appendChild(wrap);
      bindTip(note, button, wrap, true);
    }
    $$('[data-tip]').forEach(function (note) {
      var at = note.getAttribute('data-at');
      var anchor = at ? $(at, note.closest('[data-view], section')) : note.previousElementSibling;
      if (anchor) markTip(note, anchor, note.getAttribute('data-tip'), note.hasAttribute('data-after'));
    });
    $$('.metrics small').forEach(function (note) {
      var label = $('p', note.parentNode);
      if (label) markTip(note, label, 'About ' + label.textContent.toLowerCase(), false);
    });
    $$('[data-hover]').forEach(function (note) {
      var trigger = $(note.getAttribute('data-hover'));
      if (trigger) bindTip(note, trigger, trigger.closest('section'), false);
    });
    /* Esc closes an open tooltip before it does anything else. */
    on(document, 'keydown', function (event) {
      if (event.key !== 'Escape' || !shownTip) return;
      event.preventDefault();
      event.stopPropagation();
      hideTip();
    }, true);
    on(document, 'click', function (event) {
      if (shownTip && !shownTip.bubble.contains(event.target) && !shownTip.trigger.contains(event.target)) hideTip();
    });
    on(document, 'scroll', placeTip, true);
    on(window, 'resize', hideTip);
    on(window, 'hashchange', hideTip);

    /* Main menu: one entry is always lit; arrows move it and Enter takes it, as on the title screen. */
    var entries = $$('.menu a');
    function light(index, focus) {
      entries.forEach(function (a, i) { a.classList.toggle('lit', i === index); });
      if (focus) entries[index].focus({ preventScroll: true });
    }
    if (entries.length) {
      light(0);
      entries.forEach(function (a, i) {
        a.addEventListener('mouseenter', function () { light(i); });
        a.addEventListener('focus', function () { light(i); });
      });
      on(document, 'keydown', function (event) {
        if ($('.mainmenu').hidden || $('dialog[open]') || event.altKey || event.ctrlKey || event.metaKey) return;
        var now = entries.findIndex(function (a) { return a.classList.contains('lit'); });
        var loose = !document.activeElement || document.activeElement === document.body;
        if (event.key === 'Enter' && loose) { event.preventDefault(); entries[now].click(); return; }
        var step = event.key === 'ArrowDown' ? 1 : event.key === 'ArrowUp' ? -1 : 0;
        if (!step) return;
        event.preventDefault();
        light((now + step + entries.length) % entries.length, true);
      });
    }

    /* Buttons that show one of several sibling panels. */
    function switcher(buttons, panels, key, attribute, onPick) {
      function show(value) {
        buttons.forEach(function (b) { b.setAttribute('aria-pressed', String(b.getAttribute(key) === value)); });
        panels.forEach(function (p) { p.hidden = p.getAttribute(attribute) !== value; });
      }
      buttons.forEach(function (b) {
        b.addEventListener('click', function () { show(b.getAttribute(key)); if (onPick) onPick(b.getAttribute(key)); });
      });
      if (buttons.length) {
        var first = buttons.find(function (b) { return b.getAttribute('aria-pressed') === 'true'; }) || buttons[0];
        show(first.getAttribute(key));
      }
      return show;
    }
    var showTab = switcher($$('.tabbar [data-tab]'), $$('[data-panel]'), 'data-tab', 'data-panel', function (tab) {
      remember(tab === 'general' ? 'stats' : tab);
    });
    $$('.frame').forEach(function (frame) {
      var buttons = $$('.cats [data-cat]', frame);
      var show = switcher(buttons, $$('.pane > [data-view]', frame), 'data-cat', 'data-view', function (cat) {
        remember(cat);
        var pane = $('.pane', frame);
        if (pane) pane.scrollTop = 0;
      });
      var fromHash = function () {
        var wanted = location.hash.slice(1);
        if (buttons.some(function (b) { return b.getAttribute('data-cat') === wanted; })) show(wanted);
      };
      on(window, 'hashchange', fromHash);
      fromHash();
      /* Arrow keys walk the categories, as the journal's list does. */
      var list = $('.cats', frame);
      if (list) list.addEventListener('keydown', function (event) {
        var step = { ArrowDown: 1, ArrowRight: 1, ArrowUp: -1, ArrowLeft: -1 }[event.key];
        var at = buttons.indexOf(event.target);
        if (!step || at < 0) return;
        event.preventDefault();
        event.stopPropagation();
        var next = buttons[(at + step + buttons.length) % buttons.length];
        next.focus();
        next.click();
      });
    });

    /* Charts: pointing at a plate, or walking it with the arrow keys, reads out one day. */
    $$('.plot').forEach(function (plot) {
      var marks = $$('[data-read]', plot);
      var out = $('.readout', plot);
      var at = marks.length - 1;
      var read = function (index) {
        at = Math.max(0, Math.min(marks.length - 1, index));
        marks.forEach(function (m, i) { m.classList.toggle('on', i === at); });
        out.textContent = marks[at].getAttribute('data-read');
      };
      var point = function (event) {
        var best = 0, gap = Infinity;
        marks.forEach(function (m, i) {
          var box = m.getBoundingClientRect();
          var away = Math.abs(event.clientX - box.left - box.width / 2);
          if (away < gap) { gap = away; best = i; }
        });
        if (best !== at || !marks[at].classList.contains('on')) read(best);
      };
      var area = $('.area', plot);
      area.addEventListener('pointermove', point);
      area.addEventListener('pointerdown', point);
      plot.addEventListener('keydown', function (event) {
        var step = { ArrowLeft: -1, ArrowRight: 1, Home: -marks.length, End: marks.length }[event.key];
        if (!step) return;
        event.preventDefault();
        event.stopPropagation();
        read(at + step);
      });
    });

    /* Skills screen */
    var skills = $('.skills');
    if (skills) {
      var perk = $('.perk', skills);
      var choose = function (star) {
        $$('.star.chosen', skills).forEach(function (s) { s.classList.remove('chosen'); s.setAttribute('aria-pressed', 'false'); });
        star.classList.add('chosen');
        star.setAttribute('aria-pressed', 'true');
        var name = star.getAttribute('data-name');
        var done = Number(star.getAttribute('data-done')), total = Number(star.getAttribute('data-total'));
        perk.hidden = false;
        $('h2', perk).textContent = name;
        $('.count', perk).textContent = done >= total
          ? 'All ' + total.toLocaleString('en-US') + ' functions matched. Pick a dimmer star.'
          : done.toLocaleString('en-US') + ' of ' + total.toLocaleString('en-US') + ' functions matched.';
        $('.say', perk).hidden = done >= total;
        $('code', perk).textContent = perk.getAttribute('data-words') + name + '.';
      };
      var views = $$('.skill-view', skills);
      var tabs = $$('.skill', skills);
      var current = 0;
      var open = function (index, scroll) {
        current = (index + tabs.length) % tabs.length;
        var key = tabs[current].getAttribute('data-skill');
        tabs.forEach(function (t, i) { t.setAttribute('aria-pressed', String(i === current)); });
        views.forEach(function (v) { v.hidden = v.getAttribute('data-view') !== key; });
        /* Centre the area in the strip. From the address the screen is not shown yet, so wait a frame. */
        var centre = function (behavior) {
          var strip = tabs[current].parentNode;
          strip.scrollTo({ left: tabs[current].offsetLeft - (strip.clientWidth - tabs[current].offsetWidth) / 2, behavior: behavior });
        };
        if (scroll === 'later') requestAnimationFrame(function () { centre('auto'); });
        else if (scroll) centre('smooth');
        var stars = $$('.star', views[current]);
        /* Suggest an ordinary class first: templates are a harder place to start. */
        var plain = stars.filter(function (s) { return s.getAttribute('data-name').indexOf('<') < 0; });
        var has = function (kind) { return plain.filter(function (s) { return s.classList.contains(kind); })[0]; };
        var pick = has('begun') || has('unlit') || stars[0];
        if (pick) choose(pick);
      };
      var pickArea = function (index) {
        open(index, true);
        remember('sky-' + tabs[current].getAttribute('data-skill'));
      };
      tabs.forEach(function (t, i) { t.addEventListener('click', function () { pickArea(i); }); });
      $$('.star', skills).forEach(function (star) {
        star.addEventListener('click', function () { choose(star); });
        star.addEventListener('focus', function () { choose(star); });
        star.addEventListener('keydown', function (event) {
          if (event.key === 'Enter' || event.key === ' ') { event.preventDefault(); choose(star); }
        });
      });
      /* The class list does what the stars do, with targets large enough for any hand. */
      $$('.pick', skills).forEach(function (button) {
        button.addEventListener('click', function () {
          var name = button.getAttribute('data-pick');
          var star = $$('.star', button.closest('.skill-view')).filter(function (s) { return s.getAttribute('data-name') === name; })[0];
          if (!star) return;
          choose(star);
          if (!$('.say', perk).hidden) $('[data-copy]', perk).focus();
          notify(name + ' chosen. ' + $('.count', perk).textContent);
        });
      });
      skills.addEventListener('keydown', function (event) {
        if (event.target.closest('details')) return;
        if (event.key === 'ArrowLeft') { pickArea(current - 1); event.preventDefault(); }
        if (event.key === 'ArrowRight') { pickArea(current + 1); event.preventDefault(); }
      });
      /* #sky-forms and the like open that area. */
      var skyFromHash = function () {
        var at = tabs.findIndex(function (t) { return '#sky-' + t.getAttribute('data-skill') === location.hash; });
        if (at >= 0 && at !== current) open(at, 'later');
      };
      on(window, 'hashchange', skyFromHash);
      open(0);
      skyFromHash();
    }

    /* The title page is a set of screens, one at a time, as the game's menus are. The address
       names the screen, so the browser's Back button and shared links work. */
    var back = $('.back');
    if (home) {
      var screens = $$('main > .screen');
      var compass = $('.compass');
      var baseTitle = document.title;
      var shown = screens[0];
      /* True when the screen showing was opened from the main menu in this visit, so leaving it is
         the browser's Back and the history does not fill with menu entries. */
      var fromMenu = false;
      var screenFor = function (key) {
        var target = key && document.getElementById(key);
        var screen = target && target.closest('main > .screen');
        if (screen) return screen;
        /* The address may also name a journal tab or category. */
        var button = $$('.journal [data-tab], .journal [data-cat]').filter(function (b) {
          return (b.getAttribute('data-tab') || b.getAttribute('data-cat')) === key;
        })[0];
        if (!button) return screens[0];
        var panel = button.closest('[data-panel]');
        showTab(panel ? panel.getAttribute('data-panel') : key);
        return button.closest('.screen');
      };
      var route = function (event) {
        var screen = screenFor(location.hash.slice(1));
        var onMenu = screen === screens[0];
        var moved = screen !== shown;
        if (moved) fromMenu = Boolean(event) && shown === screens[0];
        shown = screen;
        screens.forEach(function (s) { s.hidden = s !== screen; });
        compass.classList.toggle('away', onMenu);
        back.hidden = onMenu;
        var label = '';
        $$('a', compass).forEach(function (a) {
          if (a.getAttribute('href') === '#' + screen.id) { a.setAttribute('aria-current', 'page'); label = a.textContent; }
          else a.removeAttribute('aria-current');
        });
        document.title = onMenu || !label ? baseTitle : label + ' · ' + baseTitle;
        window.scrollTo(0, 0);
        if (!event || !moved) return;
        screen.scrollTop = 0;
        if (onMenu) {
          var lit = $('.menu a.lit');
          if (lit) lit.focus({ preventScroll: true });
        } else {
          screen.setAttribute('tabindex', '-1');
          screen.focus({ preventScroll: true });
        }
      };
      var toMenu = function () {
        if (fromMenu) history.back();
        else location.hash = 'menu';
      };
      on(window, 'hashchange', route);
      back.addEventListener('click', function (event) { event.preventDefault(); toMenu(); });
      on(document, 'keydown', function (event) {
        if (event.key !== 'Escape' || $('dialog[open]') || !screens[0].hidden) return;
        event.preventDefault();
        toMenu();
      });
      route();
      /* A link straight to #credits or #say opens its message box over the menu. */
      var opener = $$('.menu [data-open]').filter(function (a) { return a.getAttribute('href') === location.hash; })[0];
      if (opener && location.hash) opener.click();
      /* The browser may scroll to the element the address names after the script ran. A screen
         opens at its top and the page itself never scrolls. */
      on(window, 'load', function () {
        requestAnimationFrame(function () { window.scrollTo(0, 0); shown.scrollTop = 0; });
      });
    } else if (back) {
      /* The journal and ledger pages: Esc leaves for the main menu, as it closes the game's journal. */
      on(document, 'keydown', function (event) {
        if (event.key !== 'Escape' || $('dialog[open]')) return;
        event.preventDefault();
        visit(back);
      });
      /* A category named in the address is shown in its frame; the page stays at its top. */
      if ($$('.cats [data-cat]').some(function (b) { return '#' + b.getAttribute('data-cat') === location.hash; })) {
        on(window, 'load', function () { requestAnimationFrame(function () { window.scrollTo(0, 0); }); });
      }
    }
  }
  init();

  /* Changing pages in place. A click on a link to another page of this site fetches that page and
     swaps it in as one step, so the browser never shows a blank frame between two pages. Without
     this (an old browser, a failed fetch, a modified click) the link is an ordinary link. */
  var norm = function (path) { return path.replace(/\/$/, '/index.html'); };
  var shownPath = location.pathname;
  var latest = 0;
  var scripts = {};
  $$('script[src]').forEach(function (s) { scripts[s.getAttribute('src')] = true; });
  var swappable = Boolean(window.fetch && window.DOMParser && history.pushState);

  function isPage(link) {
    return /^https?:$/.test(location.protocol) && link.origin === location.origin &&
      /(\.html|\/)$/.test(link.pathname) && norm(link.pathname) !== norm(shownPath);
  }

  function replace(doc, target, push) {
    undo.forEach(function (off) { off(); });
    undo = [];
    if (push) history.pushState(null, '', target.pathname + target.search + target.hash);
    shownPath = target.pathname;
    document.title = doc.title;
    var describe = $('meta[name="description"]', document.head), described = $('meta[name="description"]', doc.head);
    if (describe && !described) describe.parentNode.removeChild(describe);
    else if (describe) describe.setAttribute('content', described.getAttribute('content'));
    else if (described) document.head.appendChild(document.importNode(described, true));
    var rules = $('script[type="speculationrules"]', doc.head);
    var old = $('script[type="speculationrules"]', document.head);
    if (old) old.parentNode.removeChild(old);
    if (rules) {
      var fresh = document.createElement('script');
      fresh.type = 'speculationrules';
      fresh.textContent = rules.textContent;
      document.head.appendChild(fresh);
    }
    var incoming = doc.body;
    var wanted = $$('script[src]', incoming).map(function (s) { return s.getAttribute('src'); });
    $$('script', incoming).forEach(function (s) { s.parentNode.removeChild(s); });
    document.body.className = incoming.className;
    while (document.body.firstChild) document.body.removeChild(document.body.firstChild);
    while (incoming.firstChild) document.body.appendChild(document.adoptNode(incoming.firstChild));
    init();
    window.scrollTo(0, 0);
    /* Keyboard and screen reader users land at the page, as after an ordinary page load. */
    var lit = $('.menu a.lit'), main = $('main');
    if (document.body.classList.contains('home') && lit) lit.focus({ preventScroll: true });
    else if (main) {
      main.setAttribute('tabindex', '-1');
      main.style.outline = 'none';
      main.focus({ preventScroll: true });
    }
    wanted.forEach(function (src) {
      if (!scripts[src]) {
        scripts[src] = true;
        var script = document.createElement('script');
        script.src = src;
        document.body.appendChild(script);
      } else if (src === 'smoke.js' && window.startSmoke) window.startSmoke();
    });
  }

  function go(target, push) {
    var turn = ++latest;
    return fetch(target.pathname + target.search, { credentials: 'same-origin' }).then(function (response) {
      if (!response.ok) throw new Error(String(response.status));
      return response.text();
    }).then(function (text) {
      if (turn !== latest) return;
      var doc = new DOMParser().parseFromString(text, 'text/html');
      if (!doc.body || !doc.getElementById('page-end')) throw new Error('not a whole page');
      replace(doc, target, push);
    }).catch(function () {
      if (turn === latest) location.assign(target.href);
    });
  }

  function visit(link) {
    if (swappable && isPage(link)) go(link, true);
    else location.href = link.href;
  }

  document.addEventListener('click', function (event) {
    if (event.defaultPrevented || event.button !== 0 || event.metaKey || event.ctrlKey || event.shiftKey || event.altKey) return;
    var link = event.target.closest && event.target.closest('a[href]');
    if (!swappable || !link || (link.target && link.target !== '_self') || link.hasAttribute('download') || !isPage(link)) return;
    event.preventDefault();
    go(link, true);
  });
  /* Back and Forward between pages swap in place too. A change of the hash alone is the page's own. */
  addEventListener('popstate', function () {
    if (swappable && norm(location.pathname) !== norm(shownPath)) go(location, false);
  });

  /* Background preloading. Once this page is up, every other page and file is fetched and cached
     (sw.js); the artwork needs none of it, being inside the stylesheet. A visitor who asked their
     browser to save data gets none of it. */
  var net = navigator.connection;
  var frugal = Boolean(net && (net.saveData || /(^|-)2g$/.test(net.effectiveType)));
  var worker = navigator.serviceWorker;
  if (!frugal && worker) {
    var preload = function () { worker.register('sw.js').catch(function () { /* the pages work without it */ }); };
    if (document.readyState === 'complete') preload();
    else addEventListener('load', preload);
  }
  /* Hover preloading. Pointing at, focusing or touching a link to another page asks the browser for
     that page at once, so the click finds it already fetched. Same save-data rule as above. */
  if (!frugal) {
    var asked = {};
    var ask = function (event) {
      var link = event.target.closest && event.target.closest('a[href]');
      if (!link || link.origin !== location.origin || !/(\.html|\/)$/.test(link.pathname) ||
          link.pathname === location.pathname || asked[link.pathname]) return;
      asked[link.pathname] = true;
      var hint = document.createElement('link');
      hint.rel = 'prefetch';
      hint.as = 'document';
      hint.href = link.pathname;
      document.head.appendChild(hint);
    };
    ['pointerover', 'focusin', 'touchstart'].forEach(function (name) {
      document.addEventListener(name, ask, { capture: true, passive: true });
    });
  }
  if (worker) {
    var controlled = Boolean(worker.controller);
    /* A newer build has replaced the cached one while this page was open. */
    worker.addEventListener('controllerchange', function () {
      var box = $('.notice');
      if (controlled && box) {
        clearTimeout(noticeTimer);
        box.textContent = 'A newer version of this site is ready.';
        var reload = document.createElement('button');
        reload.type = 'button';
        reload.textContent = 'Reload';
        reload.addEventListener('click', function () { location.reload(); });
        box.appendChild(reload);
        box.classList.add('on', 'ask');
      }
      controlled = true;
    });
    document.addEventListener('visibilitychange', function () {
      if (document.visibilityState === 'visible') worker.getRegistration().then(function (r) { if (r) r.update(); }).catch(function () {});
    });
  }
})();
