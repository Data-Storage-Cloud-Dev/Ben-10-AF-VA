# Contribuindo com o Projeto

Obrigado pelo interesse em contribuir com o port nativo de **Ben 10: Alien Force - Vilgax Attacks**!

## Regras Essenciais

1. **Nunca envie arquivos com direitos autorais:** Jamais inclua `.iso`, `.xex`, `.wmv`, `.bik`, texturas, áudios, modelos ou qualquer asset extraído do jogo em commits, Pull Requests ou Issues. O `.gitignore` já bloqueia essas pastas/extensões, mas sempre valide com `git status`.
2. **Mantenha o foco em correções portáveis e limpas:** Hooks específicos do jogo devem ficar em `ben10_recomp/src/ben10_recomp_hooks.cpp`, preservando compatibilidade com a compilação automatizada no GitHub Actions (`windows-latest` + LLVM 22.1.8 + ReXGlue SDK 0.16.1).

## Como Reportar Bugs

1. Abra o `Ben10Launcher.exe` e vá até a aba **Diagnóstico & Logs**.
2. Se o erro for intermitente, mude o **Nível de Log** para `Verbose` e reproduza o problema.
3. Clique em **Copiar Resumo de Diagnóstico** e cole o relatório na Issue, informando:
   - Fase/cutscene/alienígena em que o problema ocorreu.
   - Passos para reproduzir.
   - Endereços PowerPC (`sub_XXXXXXXX`) ou linhas `STUB` / `ERROR` relevantes.

## Estrutura do Projeto

- `ben10_recomp/src/main.cpp` — Ciclo de vida da aplicação ReXGlue (`Ben10RecompApp`), aplicação do `config.json`, overlay e VFS.
- `ben10_recomp/src/app_config.{h,cpp}` — Configuração compartilhada (`config.json`), scanner de mods e backup de saves em `.zip`.
- `ben10_recomp/src/diagnostics.{h,cpp}` — Rotação de logs (`latest.log` + 5 arquivos), cabeçalho de hardware DXGI e tradução de endereços de crash.
- `ben10_recomp/src/metrics_overlay.{h,cpp}` — Overlay de métricas em tempo real (`F10`).
- `ben10_recomp/src/vfs_mods.{h,cpp}` — Carregador de mods VFS e bypass opcional dos vídeos de logos iniciais (`skip_intro`).
- `ben10_recomp/src/ben10_recomp_hooks.cpp` — Hooks e patches específicos do título.
- `launcher/src/main.cpp` — Código-fonte do `Ben10Launcher.exe` (Win32 + Direct3D 11 + Dear ImGui).
- `.github/workflows/build.yml` — Pipeline de build Release Windows x64 e publicação automática de Releases.

## Criando Mods

Você pode criar mods sem recompilar nada:
1. Crie uma pasta em `mods/<nome_do_mod>/` (ou use o botão **Criar Template de Mod** no Launcher).
2. Adicione um `mod.json` opcional (`name`, `author`, `version`, `description`).
3. Espelhe a estrutura relativa de arquivos de `extracted/` que deseja substituir.
