# jtplay
A media player for jailbroken PS4 and PS5 consoles. Made for the couch: a
controller or the TV remote is all you need. Most of its code was written
by claude.ai.

![jtplay](screenshot.jpg)

## Supported media sources
- Files on the console
- UPnP/DLNA servers
- SMB shares
- Online sources through plugins

## Your own plugins
Put them in the folder `jtplay/plugins` on a USB drive, or on the PS4 in
`/data/jtplay/plugins`. A plugin is a JavaScript file with a name that ends in
`.js`; the ones that come with jtplay are in [plugins](plugins). A file with the
same name as one of those replaces it.


## Reporting bugs and making contributions
If you encounter a problem with jtplay, please [file a GitHub issue][issues].
Before opening an issue, please:
- Search existing issues to avoid duplicates.
- Provide a clear and concise description of the problem.
- Include steps to reproduce the issue and relevant code examples or error
  messages.
- Write your report in English. Submissions in other languages will be closed
  without further discussion.

If you plan to submit a pull request that changes more than a few lines of code,
please open an issue first so we can discuss the proposed changes. This helps
ensure that the proposed solution aligns with the project's goals before you
invest time implementing it.

## License
GPL-3.0, see [LICENSE](LICENSE). Icons are from [Lucide](https://lucide.dev)
(ISC).

[issues]: https://github.com/libre-sce-dev/jtplay/issues/new
