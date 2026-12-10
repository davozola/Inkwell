# Contributing to Inkwell

Thanks for wanting to help. Inkwell is a one-person project, so a few
guidelines keep it manageable.

## Reporting a problem or an idea

Open an [issue](https://github.com/davozola/Inkwell/issues/new/choose). For a
problem, say which version and which app, what you did and what you saw; a
photo of the screen helps a lot. Problems with reading EPUBs usually come from
[CrossPoint Reader](https://github.com/crosspoint-reader/crosspoint-reader):
if it also happens there, report it there.

## Code

- Apps and games live in `src/apps_local/`, one folder each, and are listed on
  the shelf in `src/apps_local/Shelf.cpp`. Everything else follows CrossPoint
  so it can keep being merged; please don't change it unless you have to.
- Text the user reads goes through `lang::pick("English", "Spanish")` from
  `src/apps_local/ui/Lang.h`. English is the default.
- Build with PlatformIO: `pio run -e gh_release_sticky`. The host tests in
  `host-tests/<name>/run.sh` run without a device.
- Format with `./bin/clang-format-fix -g` before committing.
- One change per pull request, with a short description of what it does and
  how you checked it on a Sticky.

By contributing you agree that your work is released under the project's
[MIT license](LICENSE).
