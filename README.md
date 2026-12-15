<h1 align="center">Mem Reduct</h1>

<p align="center">
	<a href="https://github.com/henrypp/memreduct/releases"><img src="https://img.shields.io/github/v/release/henrypp/memreduct?style=flat-square&include_prereleases&label=version" /></a>
	<a href="https://github.com/henrypp/memreduct/releases"><img src="https://img.shields.io/github/downloads/henrypp/memreduct/total.svg?style=flat-square" /></a>
	<a href="https://github.com/henrypp/memreduct/issues"><img src="https://img.shields.io/github/issues-raw/henrypp/memreduct.svg?style=flat-square&label=issues" /></a>
	<a href="https://github.com/henrypp/memreduct/graphs/contributors"><img src="https://img.shields.io/github/contributors/henrypp/memreduct?style=flat-square" /></a>
	<a href="https://github.com/henrypp/memreduct/blob/master/LICENSE"><img src="https://img.shields.io/github/license/henrypp/memreduct?style=flat-square" /></a>
</p>

-------

<p align="center">
	<img src="/images/memreduct.png?cachefix" />
</p>

### Description:
Lightweight real-time memory management application to monitor
and clean system memory on your computer.

The program used undocumented internal system features (Native API) to clear system cache (system working set, working set, standby page lists, modified page lists) with variable result ~10-50%. Application it is compatible with <s>Windows XP SP3</s> Windows 7 SP1 and higher operating systems.

You can download either the installer or portable version. For correct working you are require administrator rights.

```
To activate portable mode, create "memreduct.ini" in application folder, or move it from "%APPDATA%\Henry++\Mem Reduct".
```

### System requirements:
- Windows 7, 8, 8.1, 10, 11 (64-bit/ARM64)
- An SSE2-capable CPU
- <s>KB2533623</s> [KB3063858](https://www.microsoft.com/en-us/download/details.aspx?id=47442) update for Windows 7 was required

### Unattended cleanup

Run `memreduct.exe -clean -quiet` to clean the default memory regions, or
`memreduct.exe -clean:full -quiet` to clean all regions supported by the
operating system. Run the command from an elevated process or scheduled task.
Quiet mode does not request elevation or show result dialogs or notifications.
It returns `0` on success or a Windows error code on failure (for example,
`740` if elevation is required, or `170` if another instance is already cleaning).

### Automatic cleanup

**Clean every…** counts the time Windows is awake since the running instance
of Mem Reduct started or last completed a cleanup. Sleep and hibernation pause this interval, and
restarting Mem Reduct starts a new interval. **Clean when above…** is a
separate trigger based on physical-memory usage. If usage stays above the
threshold, it waits at least 30 seconds after the last cleanup before retrying.
Typed changes to the threshold or interval apply when you press Enter or leave
the field.

The **Pagefile** group reports actual paging-file use. **Committed memory**
shows system-wide committed bytes and the commit limit. It is a read-only
statistic; the usage-based automatic cleanup threshold still uses physical RAM.

### Building locally

Install Visual Studio 2026 or its Build Tools with **Desktop development with
C++**. Place the public [Routine SDK at `f768aea`](https://github.com/henrypp/routine/tree/f768aeaaf69b63819fe0500ed64f456b60ba02f7)
in a sibling directory named `routine`. From this repository, run
`git -C ../routine apply --ignore-space-change ../memreduct/patches/routine-locale.patch ../memreduct/patches/routine-pagefile.patch ../memreduct/patches/routine-review-fixes.patch ../memreduct/patches/routine-download-validation.patch`
(adjust `../memreduct` if your checkout has a different name).
From a Developer Command Prompt, run
`msbuild memreduct.sln /p:Configuration=Release /p:Platform=x64`.
The executable is written to `bin\64\memreduct.exe`. Place `bin\memreduct.lng`
next to the executable to enable translations.

### Updates

The update checker opens the official GitHub release page for application
updates. It does not execute downloaded installers. A language pack replaces
the current pack only if the download matches the server's `Content-Length`
and contains the expected version and a translation entry. Updated
translations take effect after restarting Mem Reduct.

### Donate:
- [Bitcoin](https://www.blockchain.com/btc/address/1LrRTXPsvHcQWCNZotA9RcwjsGcRghG96c) (BTC)
- [Ethereum](https://www.blockchain.com/explorer/addresses/eth/0xe2C84A62eb2a4EF154b19bec0c1c106734B95960) (ETH)
- [Yandex Money](https://yoomoney.ru/to/4100115776040583) (RUB)
- [Paypal](https://paypal.me/henrypp) (USD)

### GPG Signature:
Binaries have GPG signature `memreduct.exe.sig` in application folder.

- Public key: [pubkey.asc](https://raw.githubusercontent.com/henrypp/builder/master/pubkey.asc) ([pgpkeys.eu](https://pgpkeys.eu/pks/lookup?op=index&fingerprint=on&search=0x5635B5FD))
- Key ID: 0x5635B5FD
- Fingerprint: D985 2361 1524 AB29 BE73 30AC 2881 20A7 5635 B5FD
---
- Website: [github.com/henrypp](https://github.com/henrypp)
- Support: sforce5@mail.ru
---
(c) 2011-2026 Henry++
