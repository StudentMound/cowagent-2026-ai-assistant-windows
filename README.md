<p align="center"><img src="screenshots/logo.png" alt="CowAgent 2026 logo" width="96"></p>
<h1 align="center">CowAgent 2026</h1>
<p align="center">Open-source personal AI agent for Windows: plans tasks, runs tools and MCP skills, keeps long-term memory and a local knowledge base, and answers across web, desktop and chat apps</p>
<p align="center"><b>CowAgent 2026 2.3.2 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.3.2-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_cowagent-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

CowAgent is an open-source personal AI agent at github.com/zhayujie/CowAgent, previously known as chatgpt-on-wechat. On 31 December 2026 the repository showed 48,632 stars, 10,545 forks and 89 open issues; it was created on 7 August 2022, the default branch is master, the last push was on 31 December 2026 and the project is not archived. The code is MIT licensed with copyright held by zhayujie. The latest GitHub release is 2.3.2, published on 30 December 2026, with Windows installers CowAgent-Setup-2.3.2-x64.exe and CowAgent-Setup-2.3.2-win7-x64.exe, macOS dmgs for x64 and arm64, and an Android apk.

The product is an agent harness that runs on your own computer, phone or server. It has its own web console on port 9899, a Windows and macOS desktop client with the runtime bundled (no Python install needed), and a mobile app in public beta. Inside the console you pick an LLM provider, connect channels, install skills and MCP servers, and give the agent work. Tasks run in the background or on a schedule, with approval points for sensitive steps; a team of agents can split a job by role; and every session feeds a three-tier memory, a Markdown knowledge base and a self-evolution pass that rewrites its own skills. Data stays on disk and is versioned with diffs, undo and cross-device sync.

Version 2.3.2 (30 December 2026) adds streaming voice input, image search, audio and video understanding, plus memory, tool, channel and model fixes and security hardening. Version 2.3.1 brought background tasks with approvals, computer and phone automation, data version history with cross-device sync and external agents such as Claude Code and Codex. Version 2.3.0 opened the mobile app public beta, device management and the CowAgent model service. This page is an independent reference for the Windows build; the button above leads to our own download page.

## Screenshots

![CowAgent web console chat on localhost:9899 with the CHAT sidebar above MANAGEMENT (Config, Models, Skills, Memory, Knowledge, Channels, Tasks) and MONITOR (Logs, History), a list of past sessions and the message composer](screenshots/cowagent-2026-2.jpg)

![CowAgent Management > Agents page showing an Agent Team of six agents with the roles Team Lead, Content, Support, Data Analyst, Developer and Product Manager](screenshots/cowagent-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_cowagent-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Tasks that plan, loop and wait for approval:** CowAgent decomposes a goal into steps and loops over tools until it is done. Tasks can run in the background or on a schedule and pause at approval points for sensitive actions, with notifications when a run finishes.
- **Multi-agent teams:** Build a team of agents, each with its own role, model, skills, memory and workspace. The Agents page shows the team with roles such as Team Lead, Content, Support, Data Analyst, Developer and Product Manager; external agents like Claude Code and Codex can join the same conversation.
- **Three-tier memory with Deep Dream:** Memory is split into conversation context, daily notes and a long-term MEMORY.md. A nightly Deep Dream pass distils scattered entries into lasting memories and a narrative journal, and retrieval combines keyword search with vector search.
- **Local knowledge base and knowledge graph:** The agent curates durable information by topic into a Markdown wiki, keeps cross-references and indexes automatically, and the web console shows the result as an interactive knowledge graph you can browse.
- **Self-evolution:** A self-evolution pass reviews past conversations, improves skills, follows up on unfinished tasks and consolidates memory and knowledge, so the agent changes through everyday use rather than staying fixed at install time.
- **Versioned sync across devices:** Every change to memory, knowledge, skills and settings is versioned with diffs and undo and synced across devices. The desktop client, mobile app and web console can share the same brain or run separately on each machine.
- **Tools, skills and MCP:** Built-in tools cover read, write, edit, ls, bash, send, memory, env_config, web_fetch, scheduler, web_search, vision and browser. Skills package multi-tool workflows installed from the Skill Hub, GitHub, ClawHub or by conversation with skill-creator. MCP servers connect through one mcp.json with stdio, SSE and Streamable HTTP transports, hot reload and OAuth.
- **Channels: web, desktop, mobile and chat apps:** One agent instance serves several channels at once: the web console, the Windows and macOS desktop client, the mobile app, Telegram, Slack, Discord, WeChat, Feishu/Lark, DingTalk, WeCom, QQ and WeChat Official Accounts. Channel setup is done from the console.
- **Computer use on Windows:** The computer tool reads the interface through Windows UI Automation, then clicks, types and scrolls step by step, so the agent can operate desktop apps on Windows as well as macOS and Android.
- **Multimodal and any model:** Text, images, voice and files are first-class: the agent recognises, generates and delivers them. Choose a provider per capability from the console, add several fallback models, or use the CowAgent model service with one key.
- **Desktop client with the runtime inside:** The Windows and macOS desktop app bundles the agent runtime and dependencies, so you install it like a normal program and it works without Python, virtual environments or a terminal. Source installs and Docker remain available for servers and 24/7 setups.
- **MIT licensed and local-first:** The project is MIT licensed. Conversations, memory, knowledge and skills stay in local files on your own machine unless you route the model elsewhere, and the console is reachable only on localhost by default.

## What's new in 2.3.2

- **Tasks that plan, loop and wait for approval**
- **Multi-agent teams**
- **Three-tier memory with Deep Dream**
- **Local knowledge base and knowledge graph**

## How to install

1. Install the desktop client from the release assets (CowAgent-Setup-2.3.2-x64.exe for Windows 10/11, mac dmg for macOS) or run the PowerShell one-liner in a terminal: irm https://cdn.link-ai.tech/code/cow/run.ps1 | iex. Linux, macOS and Docker have their own installers, and the one-click script checks Python, installs the cow CLI and walks through model setup.
2. Open the console. The desktop app launches directly; a source install serves http://localhost:9899. On first run pick a model provider and paste an API key, or point the custom provider at your own OpenAI-compatible server.
3. Create a task or simply chat. For a feature build, describe the goal; the agent plans, calls tools such as read, edit, bash, web_search or browser, and stops at approval points if you enabled them. Background and scheduled tasks keep running after you close the chat.
4. Add an Agent Team from Management > Agents when one agent is not enough: give each member a role, model, skills and knowledge, then start a shared session so they hand work to each other.
5. Install skills from the Skill Hub or write one with skill-creator, and attach MCP servers through mcp.json in Config. The Capabilities page lists built-in tools, MCP tools and installed skills in one place.
6. Let memory and knowledge accumulate. Check Management > Memory and Management > Knowledge to browse the daily notes, MEMORY.md, the Markdown wiki and the knowledge graph, and let the nightly Deep Dream pass refine them.
7. Connect channels such as Telegram, Slack, Discord, WeChat or Feishu from Management > Channels so the same agent answers in your chat apps, and use cow pair to link a phone to the computer running the agent.
8. Keep it updated with cow update on source installs or by installing a new desktop build; run cow start, stop, restart, status and logs to manage the service, and set web_host and web_password in config.json only if you expose the console to a network.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11 x64. The desktop client ships an installer (CowAgent-Setup-2.3.2-x64.exe) with the agent runtime bundled; a separate win7-x64 installer is also published. The source install runs natively from PowerShell. | Windows 11 x64 with the desktop installer |
| Python (source install only) | The PowerShell one-liner installs Python dependencies and the cow CLI. The documentation lists Python 3.7 to 3.13 with 3.9 recommended. The desktop client needs no Python at all. | Python 3.10 or 3.12 x64 for a clean command-line install |
| Processor and memory | The agent runtime is a lightweight Python service; any modern x64 CPU works and 4 GB of RAM is enough for the console, memory and MCP tools. Local models run through your own server (for example Ollama) and need RAM or VRAM of their own. | 8 GB RAM or more, especially when running local models next to the agent |
| Disk space | The desktop installer and the runtime take a few hundred megabytes. Workspaces, knowledge files, logs and memory grow with use; everything lives in the CowAgent data folder on your drive. | 2 GB free for a comfortable workspace with documents and browser automation |
| Model provider | Bring an API key for Claude, OpenAI, Gemini, DeepSeek, Qwen, GLM, Kimi, MiniMax, Doubao, ERNIE or MiMo, or point the custom provider at any OpenAI-compatible endpoint such as Ollama, LM Studio or vLLM. Chat, vision, image generation, speech and embeddings can each use a different vendor. | A cloud API key for heavy agent work; a local endpoint for private chat |
| Network | Required for cloud model calls, web search, web fetch and channel integrations (Telegram, Slack, Discord, WeChat, Feishu, DingTalk, WeCom, QQ). The console itself listens on localhost:9899 and works offline for local models. | Broadband connection; port 9899 opened on the firewall only if you expose the console |
| Browser automation (optional) | The browser tool needs Playwright and a Chromium build, installed with cow install-browser. Computer use on Windows relies on Windows UI Automation, which ships with the system. | Run cow install-browser once if you want the agent to drive a browser |

## Compatibility

- Windows 10/11 x64 via CowAgent-Setup-2.3.2-x64.exe; a win7-x64 installer is also in the 2.3.2 release, plus macOS x64 and arm64 dmgs and an Android apk
- Source install on Windows (PowerShell 7 or Windows PowerShell), Linux and macOS, with Python 3.7 to 3.13 and 3.9 recommended; Docker Compose for servers
- Model providers: Claude, OpenAI, Gemini, DeepSeek, Qwen, GLM, Kimi, MiniMax, Doubao, ERNIE, MiMo, LinkAI, the CowAgent model service and any custom OpenAI-compatible endpoint
- Channels: Web console, desktop client, mobile app, Telegram, Slack, Discord, WeChat, Feishu/Lark, DingTalk, WeCom, QQ and WeChat Official Accounts
- Tools: read, write, edit, ls, bash, send, memory, env_config, web_fetch, scheduler, web_search, vision, browser, plus MCP over stdio, SSE and Streamable HTTP
- Formats handled by the agent include text, images, voice, audio and video understanding (2.3.2), files and workspace documents
- Data lives locally in the CowAgent folder and syncs across devices through its own versioned sync; the web console binds to 127.0.0.1 by default

## FAQ

<details>
<summary>Is CowAgent free?</summary>

Yes. The project is MIT licensed with copyright held by zhayujie, and the full source, desktop client and mobile app are free. You pay only for the model you choose: your own API key, a local model, or the optional hosted CowAgent Cloud and LinkAI services.

</details>

<details>
<summary>What is the difference between the desktop client and the source install?</summary>

The desktop client is an installer for Windows and macOS that bundles the agent runtime, so no Python, pip or terminal is needed. The source install runs the same project as a service from the command line (or Docker) with the cow CLI and is aimed at servers and 24/7 setups. Both open the same web console on port 9899.

</details>

<details>
<summary>Which AI models work with CowAgent?</summary>

Claude, OpenAI GPT, Gemini, DeepSeek, Qwen, GLM, Kimi, MiniMax, Doubao, ERNIE, MiMo, LinkAI, the CowAgent model service and any OpenAI-compatible endpoint such as Ollama, LM Studio or vLLM. Chat, vision, image generation, speech recognition, TTS and embeddings can each be pointed at a different provider.

</details>

<details>
<summary>Does it work offline and where is my data stored?</summary>

The runtime works offline with a local model endpoint; cloud models, web search and chat channels need internet. Conversations, long-term memory, knowledge files, skills and settings live in local files under the CowAgent folder on your machine, are reachable from the console on localhost, and are versioned with diffs and undo for sync.

</details>

<details>
<summary>Which chat apps can I connect?</summary>

The web console, desktop client and mobile app plus Telegram, Slack, Discord, WeChat, Feishu/Lark, DingTalk, WeCom, QQ and WeChat Official Accounts. A single instance can serve several channels at the same time, and most are configured from Management > Channels.

</details>

<details>
<summary>Is CowAgent the same as chatgpt-on-wechat?</summary>

Yes. The project was renamed from chatgpt-on-wechat to CowAgent and the old GitHub URL redirects automatically. Existing clones can switch with git remote set-url origin https://github.com/zhayujie/CowAgent.git.

</details>

<details>
<summary>What changed in version 2.3.2?</summary>

Released on 30 December 2026: streaming voice input, image search, audio and video understanding, improvements to memory, tools, channels and models, and further security hardening. The 2.3.1 update before it added background tasks with approvals, computer and phone automation, version history with cross-device sync and external agents.

</details>

<details>
<summary>Where do the two screenshots on this page come from?</summary>

Both are the project's own English interface screenshots from the cowagent-assets repository used by the official README: the web console chat screen with the CHAT, MANAGEMENT and MONITOR sidebar and session list, and the Management > Agents page showing an Agent Team with roles such as Team Lead, Content, Support, Data Analyst, Developer and Product Manager.

</details>

<details>
<summary>Where can I download CowAgent 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the CowAgent 2026 2.3.2 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: cowagent 2026 free download, cowagent 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_cowagent-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 zhayujie.
