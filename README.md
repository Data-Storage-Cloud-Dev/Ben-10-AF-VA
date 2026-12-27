# Ben 10: Alien Force - Vilgax Attacks (PC Port — Xbox 360 Static Recompilation)

[![Build Status](https://github.com/Data-Storage-Cloud-Dev/Ben-10-AF-VA/actions/workflows/build.yml/badge.svg)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-AF-VA/actions/workflows/build.yml)
[![Latest Release](https://img.shields.io/github/v/release/Data-Storage-Cloud-Dev/Ben-10-AF-VA?include_prereleases&label=Download%20Release&color=22c55e)](https://github.com/Data-Storage-Cloud-Dev/Ben-10-AF-VA/releases)
![Platform](https://img.shields.io/badge/Platform-Windows%20x64-0078D6?logo=windows&logoColor=white)
![Graphics](https://img.shields.io/badge/Graphics-Direct3D%2012%20%7C%20Vulkan-10b981)
![SDK](https://img.shields.io/badge/Powered%20by-ReXGlue%20SDK%200.16.1-16a34a)

Port nativo para **Windows (x64)** do jogo de Xbox 360 **Ben 10: Alien Force - Vilgax Attacks** (Title ID `445007F1`), criado por meio de **recompilação estática PowerPC → C++23** utilizando o **[ReXGlue SDK](https://github.com/rexglue/rexglue-sdk)**.

> **English summary:** Native Windows x64 static recompilation (*Xbox 360 Static Recompilation / PC Port*) of *Ben 10: Alien Force - Vilgax Attacks* powered by ReXGlue. Features a native Direct3D 11 launcher, automatic dedicated GPU selection, internal 3D resolution scaling up to 4K, customizable keyboard/mouse & gamepad controls, non-destructive VFS mod loader, real-time performance overlay, save backup, and structured crash diagnostics. **No copyrighted game files are included.**

---

## Principais Funcionalidades

- **Execução Nativa x64 (Sem Emulação JIT):** Código PowerPC recompilado estaticamente para C++23 nativo com **Direct3D 12** (padrão no Windows) e **Vulkan**.
- **Launcher Gráfico Nativo (`Ben10Launcher.exe`):** Interface leve em C++23 + Win32 + Direct3D 11 + Dear ImGui (sem dependência de .NET), com verificação automática do `default.xex` e monitoramento de crashes.
- **Priorização Automática de GPU Dedicada:** Exports NVIDIA Optimus / AMD PowerXpress + enumeração DXGI ordenada pela maior VRAM dedicada, com seletor manual de adaptador gráfico para notebooks híbridos (ex.: Intel Iris Xe + NVIDIA GTX/RTX).
- **Presets Rápidos e Escalonamento até 4K:** Botões **Original (720p)**, **Recomendado (1080p + 2x)** e **Ultra (4K + 3x)**, modo Janela / Sem Bordas / Tela Cheia Exclusiva, VSync e opção para destravar FPS.
- **Pular Intros (`skip_intro`):** Pula de forma não-destrutiva os vídeos de logos iniciais (`cartnet.wmv`, `d3.wmv`, `havok.wmv`, `papaya.wmv`) direto para o menu principal, mantendo todas as cutscenes da história intactas.
- **Overlay de Métricas em Tempo Real (`F10`):** Exibe **FPS**, **Frametime (ms)**, **GPU em uso** e **Uso de RAM** no canto superior esquerdo ou direito, configurável pelo Launcher e alternável a qualquer momento com `F10`.
- **Sistema de Mods Não-Destrutivo (`mods/`):** Carrega sobreposições VFS em ordem de prioridade antes de `./extracted/`, com suporte a `mod.json`, gerenciador visual de prioridade e gerador de template no Launcher.
- **Controles Configuráveis (Teclado/Mouse + Controle):** Suporte nativo a controles Xbox/PlayStation/USB via SDL3 + XInput e remapeamento interativo completo de todos os botões do Xbox 360 para teclado e mouse.
- **Backup de Saves em 1 Clique:** Compacta automaticamente a pasta `saves/` em `saves_backup/save_YYYYMMDD_HHMMSS.zip`.
- **Logs Rotativos e Diagnóstico de Crash:** Salva `./logs/latest.log` (mantendo histórico dos últimos 5 arquivos `log_YYYYMMDD_HHMMSS.log`) com cabeçalho de hardware, resumo de `STUB`/`SHADER`/`IO` e tradução de endereços PowerPC (`sub_XXXXXXXX`).

---

## Guia Rápido de Instalação

> **Importante:** Este repositório **não contém** arquivos do jogo original. Você precisa extrair os arquivos da sua própria cópia legal (ISO de Xbox 360) do *Ben 10: Alien Force - Vilgax Attacks*.

1. **Baixe a Release mais recente** na aba **[Releases](https://github.com/Data-Storage-Cloud-Dev/Ben-10-AF-VA/releases)** (`ben10_recomp-win-amd64-release.zip`) e extraia em uma pasta de sua preferência.
2. **Extraia sua cópia legal da ISO do Xbox 360** (por exemplo com `rexglue vfs dump <sua_iso.iso> extracted` ou `extract-xiso`) e coloque os arquivos extraídos dentro da pasta `extracted/`, garantindo que a estrutura fique assim:
   ```text
   ben10_recomp-win-amd64-release/
   ├── Ben10Launcher.exe
   ├── ben10_recomp.exe
   ├── config.json
   ├── extracted/
   │   ├── default.xex       <-- obrigatório
   │   ├── fmv/
   │   ├── global/
   │   └── ...
   ├── mods/
   ├── saves/
   └── logs/
   ```
3. **Execute `Ben10Launcher.exe`:**
   - Verifique o selo verde **`[OK] default.xex encontrado`**.
   - Escolha seu preset gráfico (ex.: **Recomendado 1080p + 2x**), ajuste controles ou mods se desejar e clique em **JOGAR**.

---

## Atalhos Durante o Jogo

| Tecla | Função |
|---|---|
| `F10` | Alternar Overlay de Métricas (FPS, Frametime, GPU, RAM) |
| `F3` | Overlay de Debug do ReXGlue |
| `F4` | Overlay de Configurações em Tempo Real |
| `F7` | Overlay de Conquistas (Achievements) |
| `` ` `` (Backtick) | Console de Logs / Comandos |

---

## Sistema de Mods (`mods/`)

Os mods funcionam por meio de **VFS Overlays não-destrutivos** — os arquivos originais em `extracted/` nunca são modificados.

1. Abra a aba **Mods** no `Ben10Launcher.exe` e clique em **Criar Template de Mod** (ou crie uma pasta manualmente em `./mods/meu_mod/`).
2. Espelhe dentro da pasta do mod o caminho relativo dos arquivos de `extracted/` que deseja substituir (ex.: `mods/meu_mod/global/...` ou `mods/meu_mod/fmv/...`).
3. Opcionalmente, adicione um arquivo `mod.json`:
   ```json
   {
     "name": "Texturas HD Omnitrix",
     "author": "Seu Nome",
     "version": "1.0.0",
     "description": "Substitui texturas e assets de forma nao-destrutiva."
   }
   ```
4. Ative o mod no Launcher e ajuste a ordem com **Subir / Descer** (mods no topo têm maior prioridade).

---

## Reportando Bugs e Problemas

Caso encontre algum bug ou crash:
1. O `Ben10Launcher.exe` reabrirá automaticamente na aba **Diagnóstico & Logs** informando o código de saída.
2. Clique em **Copiar Resumo de Diagnóstico** (gera um relatório pronto em Markdown com hardware, configurações, `STUB`/`ERROR` e últimas linhas de `logs/latest.log`).
3. Abra uma **Issue** colando o resumo copiado. Consulte também [CONTRIBUTING.md](CONTRIBUTING.md).

---

## Créditos

Este projeto só é possível graças ao trabalho incrível da comunidade de recompilação estática e preservação do Xbox 360:

- **[ReXGlue SDK](https://github.com/rexglue/rexglue-sdk)** — Toolkit e runtime de recompilação estática PowerPC/Xenos para plataformas modernas.
- **[Project Xenia](https://github.com/xenia-project/xenia)** — Fundação da emulação de kernel, XAM, GPU Xenos e áudio XMA do Xbox 360.
- **[XenonRecomp](https://github.com/hedge-dev/XenonRecomp)** — Pioneirismo na arquitetura moderna de recompilação estática de Xbox 360.
- **[Dear ImGui](https://github.com/ocornut/imgui)** — Interface gráfica leve do Launcher e do Overlay de métricas.

---

## Aviso Legal (Disclaimer)

Este é um projeto independente, sem fins lucrativos, criado exclusivamente para fins **educacionais, de pesquisa técnica e preservação de software**.

- **Nenhum arquivo protegido por direitos autorais** (ISOs, `default.xex`, texturas, modelos 3D, áudio, vídeos ou scripts proprietários) da **Cartoon Network**, **Warner Bros. Discovery**, **D3Publisher**, **Papaya Studio** ou **Microsoft / Xbox** está incluído ou distribuído neste repositório ou em suas Releases.
- Para executar o projeto, o usuário deve possuir e fornecer os arquivos extraídos de sua própria cópia legal original do jogo.
- Todas as marcas registradas pertencem aos seus respectivos proprietários. Este projeto não promove nem incentiva pirataria.
