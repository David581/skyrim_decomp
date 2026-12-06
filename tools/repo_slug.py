"""Single source for the GitHub repository slug used by tooling.

The repository moved from a personal account to an organisation; the old
name is kept as an alias so stale remotes and runner configs still match.
"""
import os

DEFAULT_SLUG = 'Mudcrab-Team/skyrim_decomp'
LEGACY_SLUGS = ('awarebayes/skyrim_decomp', 'awarebayes/skyrim-research')
LEGACY_MAINTAINERS = frozenset({'awarebayes'})


def current_slug(env=None):
    """Slug for API calls: GITHUB_REPOSITORY when set, else the default."""
    value = ((env if env is not None else os.environ).get('GITHUB_REPOSITORY') or '').strip()
    return value if value.count('/') == 1 and ' ' not in value else DEFAULT_SLUG


def canonical(slug):
    """Lower-cased slug with legacy names mapped to the current one."""
    slug = (slug or '').strip().strip('/').lower()
    if slug.endswith('.git'):
        slug = slug[:-4]
    if slug in {s.lower() for s in LEGACY_SLUGS}:
        return DEFAULT_SLUG.lower()
    return slug


def same_repo(a, b):
    return bool(canonical(a)) and canonical(a) == canonical(b)


def aliases(slug=None):
    """Every lower-cased name that denotes the project repository."""
    return {DEFAULT_SLUG.lower(), *(s.lower() for s in LEGACY_SLUGS), (slug or current_slug()).lower()}


def configured_maintainers(env):
    value = env.get('SR_MAINTAINERS')
    return None if value is None else frozenset(login.strip().casefold() for login in value.split(',') if login.strip())


def collaborator_maintainers(rows):
    """GitHub's effective maintain/admin base permissions, including through organization teams."""
    return frozenset(row['login'].casefold() for row in rows
                     if any(row['permissions'].get(role) is True for role in ('maintain', 'admin')))


def fallback_maintainers(slug):
    return LEGACY_MAINTAINERS if same_repo(slug, DEFAULT_SLUG) else frozenset({slug.split('/')[0].casefold()})
