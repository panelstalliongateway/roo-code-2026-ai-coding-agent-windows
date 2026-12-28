<p align="center"><img src="screenshots/logo.png" alt="Roo Code 2026 logo" width="96"></p>
<h1 align="center">Roo Code 2026</h1>
<p align="center">Open-source AI coding agent for VS Code that works as a team of specialized modes: Code, Architect, Ask, Debug and Orchestrator</p>
<p align="center"><b>Roo Code 2026 3.54.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-3.54.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_roo-code-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Roo Code is an open source AI coding agent that runs as a VS Code extension. The repository at github.com/RooCodeInc/Roo-Code had 24,215 stars and 3,455 forks on 28 December 2026, with the last push on 15 May 2026, and the docs site lists 15.4k installs and 574.1k downloads. The latest release is 3.54.0, published on 15 May 2026 as roo-cline-3.54.0.vsix under the Apache-2.0 license. The extension requires VS Code 1.84.0 or later and ships for Windows 10/11 x64 alongside macOS and Linux.

The idea is simple: instead of one generic assistant, Roo Code gives you modes. Code mode edits files and runs commands, Architect mode plans systems and migrations, Ask mode answers questions about the codebase, Debug mode traces issues, and Orchestrator mode splits work into subtasks. Each mode remembers its own model, so you can put a strong model on Code and a cheap one on Ask, and switch with the dropdown, a slash command like /architect, or Ctrl+period. Custom modes add your own personas with their own tool permissions and file restrictions.

Every proposed action shows up as a diff or an exact command and waits for approval unless auto-approve is enabled per action type. Checkpoints keep a shadow Git repository of the workspace, snapshotting files before edits so any task can be compared or rolled back without touching your own commits. Roo Code also speaks the Model Context Protocol over STDIO, Streamable HTTP and SSE, indexes the codebase for semantic search, and can run entirely on local models through Ollama or LM Studio.

Version 3.54.0 is the current stable build, published from tag v3.54.0 with the source tree on Node 20.19.2. This page covers the Windows install, connecting a provider, a first task, checkpoints, modes and the FAQ.

## Screenshots

![Roo Code chat panel inside VS Code showing a finished task, the API request cost and a mode switch prompt](screenshots/roo-code-2026-1.jpg)

![Roo Code codebase indexing settings panel with status Indexed and file watcher started](screenshots/roo-code-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_roo-code-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Modes with their own models:** Code, Architect, Ask, Debug and Orchestrator cover planning, implementation, questions and troubleshooting. Each mode remembers the last model it used and Roo switches automatically. Slash commands /code, /architect, /ask, /debug and /orchestrator jump between them, and Ctrl+period cycles.
- **Custom modes and mode marketplace:** Define your own modes in the UI or as YAML with a slug, role definition, tool permissions and file restrictions, then scope them globally or to one project. The Roo Code Marketplace adds ready-made modes for React, testing, documentation and similar tasks in one click.
- **Checkpoints on a shadow repository:** Automatic checkpoints snapshot the workspace before file changes into a separate Git repository, so you can compare states or restore files after a bad task. No GitHub account and no changes to your own commit history; the init timeout is adjustable from 10 to 60 seconds.
- **Approve or reject every action:** File writes appear as diffs with green and red lines, commands show the exact string before running, and each step waits for approval. Auto-approve can be toggled per action type, the All and None chips flip whole groups at once, and the state is switchable with Ctrl+Alt+A or the roo-cline.toggleAutoApprove command.
- **MCP servers and tools:** Connect Model Context Protocol servers over STDIO for local tools or Streamable HTTP and SSE for remote ones. Servers add tools and resources such as databases, APIs and browser control, with per-tool approval settings and a curated list of tested servers.
- **Codebase indexing:** Semantic search over the whole project through the Indexing panel, backed by Qdrant and a file watcher that reports Indexed status. The settings screen exposes setup, advanced configuration, clear index data and save controls.
- **Cloud and local providers:** Works with OpenRouter, Anthropic, Google Gemini, OpenAI-compatible endpoints, xAI, Mistral, Requesty, Vercel AI Gateway and many more, plus local models through Ollama and LM Studio and VS Code's own language model API.
- **Subtasks and long sessions:** Orchestrator mode hands work to subtasks that run as separate tasks, and context condensing summarizes old conversation history so long sessions keep working. Slash commands, context mentions with @ and checkpoint recovery cover the rest of the workflow.

## What's new in 3.54.0

- **Modes with their own models**
- **Custom modes and mode marketplace**
- **Checkpoints on a shadow repository**
- **Approve or reject every action**

## How to install

1. Open VS Code, press Ctrl+Shift+X, search for Roo Code, pick the entry by RooVeterinaryInc and click Install. Without Marketplace access, install the same build from Open VSX, or download roo-cline-3.54.0.vsix from GitHub Releases and choose Install from VSIX in the Extensions menu.
2. Click the Roo Code icon in the Activity Bar, choose a provider on the welcome screen and paste the API key. OpenRouter is the recommended start; for offline work point Base URL at a local Ollama or LM Studio server instead.
3. Type a request in plain English in the chat box, for example create a file named hello.txt, and press Enter. Roo Code proposes the actions it needs: reading files, writing a diff, running a command or asking a question.
4. Review each proposal and press Approve or Reject. The mode selector below the chat input picks Code, Architect, Ask, Debug or Orchestrator, and a mode switch as part of a task also waits for approval.
5. Open the gear icon for settings: auto-approve permissions, checkpoints, codebase indexing and custom modes. Use Checkpoints to restore a previous snapshot if a task went sideways.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit. The extension also runs on macOS and Linux, since everything happens inside the editor | Windows 11 x64 |
| Editor | Visual Studio Code 1.84.0 or later, or a compatible fork such as Cursor. VSCodium and Windsurf install it from the Open VSX Registry instead of the Microsoft Marketplace | Latest VS Code stable (x64) |
| Extension package | Roo Code by RooVeterinaryInc, version 3.54.0. Installed from the Extensions view, or manually from the roo-cline-3.54.0.vsix file through Install from VSIX | VS Code Marketplace install, auto-updates |
| Model provider | An account or API key for a cloud provider, OpenRouter or Anthropic by default, or a local server from Ollama or LM Studio. Keys stay in the extension settings on the machine | OpenRouter API key with a tool-capable model, or Ollama for offline work |
| Git | Needed only for checkpoints. Roo Code uses a shadow Git repository of its own and needs no GitHub account or Git identity configuration | Git for Windows |
| Network | Required for cloud providers and the Marketplace. MCP servers and local models can run without internet access | Stable broadband connection for cloud models |

## Compatibility

- VS Code 1.84.0 and newer on Windows 10/11 x64, plus macOS and Linux builds of the editor
- Cursor and other VS Code forks that read the Microsoft Marketplace, and VSCodium or Windsurf via the Open VSX Registry
- Remote development, WSL and Dev Containers, since the extension runs where VS Code runs
- Cloud model APIs over the OpenAI-compatible protocol and local servers from Ollama and LM Studio
- MCP servers over STDIO, Streamable HTTP and legacy SSE transports

## FAQ

<details>
<summary>Is Roo Code free and open source?</summary>

Yes. The extension is Apache-2.0 licensed and the source lives at github.com/RooCodeInc/Roo-Code. There is no licence fee; you pay only for the model tokens your provider bills, and local models through Ollama or LM Studio cost nothing per request. This repository only documents the extension and does not host the official installer.

</details>

<details>
<summary>Does Roo Code need an API key?</summary>

For cloud models, yes. OpenRouter is recommended for a first run because one key unlocks models from several labs; Anthropic and Google Gemini work directly too. If you run Ollama or LM Studio locally, no key is needed at all.

</details>

<details>
<summary>What is new in version 3.54.0?</summary>

3.54.0 is the current stable release, published on 15 May 2026 with the roo-cline-3.54.0.vsix build. Its manifest targets VS Code 1.84.0 or later and the source tree runs on Node 20.19.2. The changelog and per-version notes are in the documentation under Update Notes.

</details>

<details>
<summary>How are checkpoints different from my Git commits?</summary>

They are separate. Roo Code creates a shadow Git repository of its own and snapshots the workspace before edits, so checkpoints never touch your branches or commits and need no GitHub account. You do need Git installed for the feature to work.

</details>

<details>
<summary>How is Roo Code different from Cline or other AI coding extensions?</summary>

The core idea is specialized modes. Instead of a single assistant, you get Code, Architect, Ask, Debug and Orchestrator personas plus custom modes, each with its own tool permissions and its own remembered model, and an Orchestrator that hands work to subtasks.

</details>

<details>
<summary>Can Roo Code run fully offline?</summary>

The extension itself works with local models only. Point it at Ollama or LM Studio and both the chat and the tool loop stay on the machine. Codebase indexing and MCP servers also run locally, though some MCP servers call external services unless you choose offline ones.

</details>

<details>
<summary>Where can I download Roo Code 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Roo Code 2026 3.54.0 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: roo code 2026 free download, roo code 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_roo-code-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: roo code 2026 · roo code 2026 free download · roo code 2026 full version · roo code 2026 offline installer · roo code 2026 windows 11 · roo code 2026 windows 10 · roo code 2026 setup · roo code 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Lukas Brandt.
