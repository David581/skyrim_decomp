"""Tests that read the tracked site/ sources need them in the checkout.

Sparse worker checkouts leave site/ out (tools/sparse_checkouts.py), so there the test skips with
that reason. CI always has a full checkout: a missing site/ there is a broken checkout and fails
the test instead of hiding it.
"""
import os
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def require_site(root=ROOT, env=None):
    env = os.environ if env is None else env
    if (Path(root) / 'site').is_dir():
        return
    if env.get('CI'):
        raise AssertionError(f'site/ is missing from the checkout at {root}, but CI always has the full tree')
    raise unittest.SkipTest('site/ is not in this checkout (sparse worker checkout); '
                            "git sparse-checkout set --no-cone '/*' '!/reconstruction/unmapped/static' restores it")
