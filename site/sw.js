/* Background preloading. tools/build_site.py writes dist/sw.js from this file with the list of the
   site's files and a hash of their content. After the first visit every page and picture comes from
   the browser's cache. A new build installs beside the old one, replaces it as a whole, and the page
   offers a reload. Only files in the list are served; everything else goes to the network. */
'use strict';
var VERSION = '$version';
var FILES = $files;
var PREFIX = 'skyrim-decomp-';
var CACHE = PREFIX + VERSION;
var BASE = new URL('./', self.location).href;

self.addEventListener('install', function (event) {
  event.waitUntil(caches.open(CACHE).then(function (cache) {
    return Promise.all(FILES.map(function (name) {
      /* "reload" skips the ten-minute HTTP cache, so one build is never mixed with another. */
      return fetch(new Request(BASE + name, { cache: 'reload' })).then(function (response) {
        if (!response.ok) throw new Error(name + ' ' + response.status);
        return cache.put(BASE + name, response);
      });
    }));
  }).then(function () { return self.skipWaiting(); }));
});

self.addEventListener('activate', function (event) {
  event.waitUntil(caches.keys().then(function (keys) {
    return Promise.all(keys.filter(function (key) { return key.indexOf(PREFIX) === 0 && key !== CACHE; })
      .map(function (key) { return caches.delete(key); }));
  }).then(function () { return self.clients.claim(); }));
});

self.addEventListener('fetch', function (event) {
  if (event.request.method !== 'GET') return;
  var url = new URL(event.request.url);
  url.hash = '';
  url.search = '';
  var wanted = url.href === BASE ? BASE + 'index.html' : url.href;
  if (wanted.indexOf(BASE) !== 0 || FILES.indexOf(wanted.slice(BASE.length)) < 0) return;
  event.respondWith(caches.open(CACHE).then(function (cache) { return cache.match(wanted); })
    .then(function (hit) { return hit || fetch(event.request); }));
});
