# The Powder Toy — Expansão Cosmos (PT-BR)

Esta é uma expansão experimental do código-fonte do The Powder Toy. Ela preserva a estrutura original e mantém os identificadores antigos dos elementos: os novos tipos foram acrescentados ao final da tabela.

## O que foi acrescentado

- Categorias de interface em português: Tabela periódica, Objetos móveis e Cosmos, além da tradução dos nomes das categorias principais.
- 100 elementos da tabela periódica, com símbolo químico, nome em português e estado ambiente simplificado. São materiais virtuais do jogo; não implementam receitas nem procedimentos de química real.
- 100 partículas sólidas móveis (`Bloco 01` a `Bloco 100`), cada uma com propriedades visuais e parâmetros próprios. Elas usam a física granular 2D do Powder Toy: não são corpos rígidos 3D.
- Tipos de estrelas O, B, A, F, G, K e M, gigante vermelha, supergigante azul, anã branca, anã marrom, estrela de nêutrons, pulsar, magnetar, buraco negro, planeta, lua, nebulosa e semente de galáxia.
- Evento Big Bang de uso único que lança uma nuvem de partículas para fora. Galáxias criam uma pequena espiral inicial de estrelas e gás. Esses são modelos lúdicos 2D, não uma integração cosmológica ou relativística.
- Vida celular experimental: microrganismos e colônias podem consumir nutrientes, precisam de água líquida e de uma faixa térmica simplificada, movem-se e se reproduzem. Isso não representa evolução biológica completa nem define todos os caminhos possíveis para a vida.
- Um modo de gravidade em três níveis: **Leve** (comportamento base), **Intermediário** (massa e gravidade dos novos corpos marcados) e **Ultra** (todas as partículas e sólidos participam da grade gravitacional). A gravidade newtoniana do jogo precisa estar ativada.
- Água com amortecimento/intercâmbio de momento entre células vizinhas e formação ocasional de lama quando água em movimento carrega areia. A mistura é uma aproximação de jogo; não é uma simulação molecular.
- Opção `-Dlarge_map=true` para compilar um mapa 2× maior em cada dimensão (4× a área). O padrão continua pequeno para aparelhos com pouca memória.
- O workflow do GitHub Actions publica APKs de verificação para Android nos eventos de push/PR e mantém os alvos de compilação multiplataforma do projeto.

## Modos de gravidade

O botão `U` na barra de opções alterna entre Leve, Intermediário e Ultra. Ative também `Newtonian Gravity` (gravidade newtoniana) para ver a atração entre os corpos. No modo Ultra, materiais sólidos antigos também recebem aceleração gravitacional; isso pode deixar simulações densas muito mais pesadas.

## Compilar

O projeto usa Meson e Ninja, como o upstream. Para um desktop: configure com `meson setup build` e compile com `meson compile -C build`. Para o canvas maior: `meson setup build-large -Dlarge_map=true` e depois `meson compile -C build-large`.

Os APKs e binários para os demais alvos são produzidos pelo workflow `.github/workflows/build.yaml`. Em GitHub, abra **Actions → build** e baixe os artifacts da execução. O workflow não pode ser executado neste ambiente local; os APKs só existirão como artifact depois que o repositório for enviado ao GitHub e a Action terminar com sucesso.

## Limites importantes

O mapa 2× é uma opção de compilação, não um mundo infinito redimensionável durante a partida. O zoom de lente que já existe no jogo permanece; não foi implementada uma câmera global nova com pan/zoom livre por toque, mouse e gamepad. A simulação de astros é newtoniana 2D na grade de gravidade existente: não calcula relatividade geral, hidrodinâmica estelar, formação planetária real, nem galáxias em escala cosmológica. Os 100 objetos são partículas granulares bidimensionais, não formas rígidas articuladas.

## Base e referências

- Código-base: [The Powder Toy (repositório oficial)](https://github.com/The-Powder-Toy/The-Powder-Toy).
- Contexto astrofísico: [NASA — estrelas de nêutrons e pulsares](https://science.nasa.gov/universe/stars/neutron-stars/); [NASA — buracos negros](https://science.nasa.gov/universe/black-holes/); [NASA — Big Bang](https://science.nasa.gov/universe/the-big-bang/).
- Contexto de habitabilidade: [NASA — astrobiologia](https://science.nasa.gov/astrobiology/).

Licença: veja `LICENSE` (a licença do projeto-base foi preservada).

## Controles da câmera global (PT-BR)

- Botão **CAM** no canto superior da área de simulação: ativa/desativa o modo de navegação.
- Com **CAM** ativo, arraste com o botão esquerdo do mouse ou um dedo para deslocar a visão sem desenhar partículas.
- Botões **+** e **−**: zoom da câmera global (0,25× a 8×).
- Tecla **C**: alterna o modo de câmera.
- Teclas **+ / −**: ajustam o zoom; **Ctrl + roda do mouse** também ajusta o zoom.
- A transformação é aplicada à imagem e às coordenadas de desenho, mantendo a posição dos elementos coerente com o mapa.

A câmera é uma viewport sobre a área simulada atual; o tamanho do mapa é controlado pela opção de compilação `large_map`.

## Corpos móveis e vida multicelular

Os 100 materiais `OB01`–`OB100` conectam partículas adjacentes do mesmo material com ligações elásticas simétricas. O solver usa força de mola e amortecimento axial junto do sistema de colisões e gravidade do Powder Toy, permitindo construir corpos 2D deformáveis a partir de várias partículas. A célula `BIOC` usa as mesmas ligações entre células vizinhas, permitindo desenhar formas multicelulares; a reprodução continua condicionada por água, nutrientes e temperatura.
