# Documentação IoTDoc - Módulo 4 - Inteli

# Barbegazi

<img src="../assets/inteli.png">

## Integrantes
- <a href="https://www.linkedin.com/in/alessandra-ns-sena?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=android_app">Alessandra Nascimento Santos Sena</a>
- <a href="https://www.linkedin.com/in/isabela-pe%C3%A7anha-27b91a356/">Isabela Rosati Peçanha</a>
- <a href="https://www.linkedin.com/in/luana-de-jesus-lima/">Luana de Jesus Lima</a> 
- <a href="https://www.linkedin.com/in/luizhinuy/">Luiz Felipe Paravatti Maciel Hinuy</a> 
- <a href="https://www.linkedin.com/in/mariana-pereira-de-souza1/">Mariana Pereira de Souza</a>
- <a href="https://www.linkedin.com/in/paulo-vitor-barros-de-almeida/">Paulo Vitor Barros de Almeida</a> 
- <a href="https://www.linkedin.com/in/sarah-araujo-duarte?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=ios_app">Sarah Araujo Duarte</a>


## Sumário

[1. Introdução](#c1)

[2. Metodologia](#c2)

[3. Desenvolvimento e Resultados](#c3)

[4. Conclusões e Recomendações](#c4)

[5. Referências](#c5)

<br>

# <a name="c1"></a> 1. Introdução

&nbsp; &nbsp; &nbsp; &nbsp;O Grupo Renault chegou ao Brasil em 1998 com a inauguração do Complexo Industrial Ayrton Senna, no Paraná, surgindo assim a divisão Renault Brasil uma empresa de grande porte, que se estabeleceu como uma marca de destaque no mercado nacional, tendo mais de 5,1 bilhões de reais em investimentos no Brasil entre 2021 e 2025, tendo o país como 2° maior mercado no mundo, perdendo apenas para França, segundo kick-off realizado com parceiro.

&nbsp; &nbsp; &nbsp; &nbsp;A empresa com atuação na indústria automotiva conta com uma gama completa de veículos, destacando-se pela inovação e o pioneirismo em mobilidade elétrica no país. A mesma inclui em sua fabricação desde os carros híbridos aos manuais até sua divisão de veículos E-Tech (carros 100% elétricos), como Kwid E-Tech. Além disso, a companhia também conta com os serviços Renault On Demand,voltado ao aluguel de veículos a longo prazo e o Instituto Renault, voltado para ações socioambientais, colaborando com o desenvolvimento da sociedade, impactando mais de 940 mil pessoas ao longo de seus 14 anos de atuação nos eixos de inclusão e segurança (RENAULT DO BRASIL, 2025).

&nbsp; &nbsp; &nbsp; &nbsp;Desse modo, no presente projeto, o desafio proposto vem do interesse da empresa em oferecer aos seus clientes carros com menos ruídos, melhorando a experiência e a percepção de ruídos aos usuários. A demanda neste segmento vem sendo crescente após a vinda dos carros elétricos, desta forma, buscando antecipar-se dentro do mercado, a empresa busca aprimorar as métricas no momento do desenvolvimento de seus veículos, oferecendo mais qualidade ao seu cliente final.

## 1.1 Objetivos

#### 1.1.1 Objetivos gerais

&nbsp; &nbsp; &nbsp; &nbsp;A Renault Brasil possui como objetivo geral entregar qualidade e inovação mantendo o pioneirismo em conceitos, inovações em tecnologias e soluções para melhorar a dirigibilidade para seus clientes, investindo também em novas modalidades de vendas, créditos e garantias ampliadas beneficiando diretamente seus compradores. Além disso, a marca busca manter um compromisso com a sustentabilidade, reduzindo emissões no ciclo de vida dos veículos, preservando a flora local ao redor de suas fábricas e trabalhando na expansão da produção de carros elétricos.

&nbsp; &nbsp; &nbsp; &nbsp;Com o projeto, a empresa possui como principal objetivo geral melhorar os custos de produção no momento de realizar os testes para identificação de ruídos, buscando aprimorar a experiência de seus clientes e entregando carros com menos barulhos, mantendo seus índices de qualidade, reputação e fidelização de seu público.

#### 1.1.2 Objetivos específicos

- **Diminuição dos ruídos presentes em seus veículos:**  a empresa busca uma solução capaz de auxiliar de forma efetiva no momento de identificação desses ruídos durante a produção, permitindo entregar produtos com menos barulhos conforme a demanda atual do mercado.
- **Agregar valor ao produto final e para o cliente:** visando manter a fidelidade de seus atuais clientes, identificar os ruídos no momento de produção permite entregar um produto final de maior qualidade de acordo com o esperado pelos clientes e o mercado do qual a empresa se encontra.
- **Manter-se competitivo no mercado em relação a outras marcas:** a empresa busca manter-se relevante no mercado, competindo diretamente com outras marcas em relação ao tratamento de ruídos em veículos.
- **Otimizar o tempo de teste de ruídos no momento da produção:** diminuição dos custos de produção e manutenção de seus veículos em comparação a simulações já realizadas pela empresa, de modo que aproxime os testes virtuais se aproximem dos reais.

## 1.2 Proposta da solução

&nbsp; &nbsp; &nbsp; &nbsp;Com base nos objetivos especificados na seção anterior, a solução proposta consiste em um sistema de IoT (Internet of Things) que adquire e transmite dados de aceleração e força referentes ao processo de teste de Squeak and Rattle (S&R) realizado pela Renault. Além disso, esses mesmos dados serão apresentados em uma plataforma as a service para a equipe de engenharia da Renault, de modo que esta possa iniciar a criação de um banco de dados para melhoria no desenvolvimento de seus produtos.

&nbsp; &nbsp; &nbsp; &nbsp;Em linhas gerais, o sistema será composto por três partes principais:

- camada de sensoriamento: composta por acelerômetros e sensores piezoelétricos para capturar os sinais dinâmicos durante os testes em diferentes pistas;
- camada do microcontrolador ESP32: responsável por enviar os dados obtidos pelos sensores à plataforma via protocolo MQTT;
- camada de armazenamento e monitoramento: receberá, organizará e disponibilizará tais dados para análises posteriores.

&nbsp; &nbsp; &nbsp; &nbsp;Nesse sentido, a ferramenta supracitada gerará sinais de relação entre força, aceleração e ruídos entre os veículos da Renault e diversos tipos de pista (asfaltada, rural etc). A partir de tais dados, poder-se-á comparar a simulação (já realizada e praticada pela Renault) com os resultados desta solução, averiguando o quanto os modelos virtuais usados pela marca reproduzem com precisão o comportamento físico que será observado nos testes deste projeto. Portanto, a proposta mencionada preconiza aproximar simulação dos dados da realidade, como explicitado pelo parceiro durante o kick-off.

## 1.3 Justificativa

&nbsp; &nbsp; &nbsp; &nbsp;De modo geral, a solução proposta e explicitada na seção 1.2 assegura à Renault uma averiguação precisa no que se refere a causadores de ruído no contexto de seus testes de Squeak and Rattle, com base em dados dinâmicos já mencionados previamente. Tal ponto acarreta a possibilidade de identificar padrões específicos de vibração e força que geram os ruídos indesejados, permitindo que a equipe de engenharia da Renault compreenda as condições exatas em que Squeak e Rattle ocorrem.

&nbsp; &nbsp; &nbsp; &nbsp;Ademais, tal análise auxilia significativamente na comparação entre simulações e realidade, enfatizando divergências e possibilitando ajustes nos modelos virtuais utilizados nos projetos da empresa automotiva mencionada. Com isso, a solução proposta atenua os riscos de falhas no que diz respeito a ruídos nos veículos da Renault antes da produção em larga escala, o que gera menores custos de manutenção à companhia.

&nbsp; &nbsp; &nbsp; &nbsp;Por fim, menciona-se que os principais diferenciais desta solução são a capacidade de reduzir consideravelmente os ruídos nos veículos antes mesmo destes serem comercializados em larga escala por meio de sua identificação precoce; melhoria da experiência do usuário final, uma vez que a detecção prévia e atenuação antecipada de ruídos indesejáveis gera conforto e confiabilidade aos clientes Renault; e a otimização do ciclo de desenvolvimento na engenharia da empresa, a qual terá informações objetivas que, de fato, orientarão ajustes de componentes e de testes, montagem e materiais ainda na fase de protótipo dos veículos.

#  <a name="c2"></a> 2. Metodologia

&nbsp;&nbsp;&nbsp;&nbsp;A metodologia Reference Model for Open Distributed Processing (RM-ODP), fundamentada nos padrões internacionais ISO/IEC 10746 e complementada pelos padrões ISO/IEC 42010, representa uma abordagem estruturada para a concepção e desenvolvimento de sistemas distribuídos complexos. Seu principal objetivo é fornecer um arcabouço conceitual que permite organizar a especificação de tais sistemas, lidando eficazmente com a heterogeneidade e a distribuição inerentes a essas arquiteturas. A RP-ODP visa mitigar a complexidade ao dividir o problema em partes gerenciáveis através de múltiplas perspectivas.

&nbsp;&nbsp;&nbsp;&nbsp;Central para a RM-ODP é o conceito de "visões" (viewpoints), que permitem abordar diferentes aspectos do sistema de forma independente, mas inter-relacionada. Cada visão foca em um conjunto específico de preocupações, desde os objetivos de negócio até as escolhas tecnológicas concretas. Essa separação de preocupações facilita a compreensão do sistema por diversos stakeholders, cada um com seu próprio conjunto de interesses e conhecimentos, promovendo uma comunicação clara e alinhada durante todo o ciclo de vida do desenvolvimento.

&nbsp;&nbsp;&nbsp;&nbsp;As etapas enunciadas a seguir (figura 1) foram inspiradas e **adaptadas** dos trabalhos iniciais que pavimentaram o caminho para o entendimento de modelos de processamento distribuído, como os de Linington (1994) e Raymond (1994). Ao aplicar essas visões, é possível garantir que todos os aspectos relevantes de um sistema distribuído sejam considerados, desde sua motivação estratégica até sua implementação técnica, assegurando um alinhamento contínuo com os objetivos organizacionais.

<div align="center">

<sub>Figura 1 - Viewpoints em RM-ODP </sub>

   <img src="../assets/viewpoints-RM-ODP.png">

<sup>Fonte: Material produzido pelos autores (2025)</sup>

</div>

**Visão 1 – Business Drivers (Drivers de Negócio)**

&nbsp;&nbsp;&nbsp;&nbsp;Esta visão é voltada para os aspectos estratégicos e motivadores do sistema. Ela descreve como o sistema atende às necessidades organizacionais, abordando os objetivos de negócio, modelo de negócio, riscos, volumetrias esperadas e oportunidades de mercado e nichos. Os elementos aqui considerados incluem a justificativa comercial do sistema, o valor que ele agrega e os desafios de mercado que busca superar. A partir dessa perspectiva, é possível alinhar os aspectos técnicos do sistema com os objetivos estratégicos da organização e compreender o porquê da existência do sistema. Esta visão estabelece a base para todas as decisões subsequentes, garantindo que o sistema seja relevante e viável comercialmente (Raymond, 1994).

**Visão 2 – Requisitos Funcionais**

&nbsp;&nbsp;&nbsp;&nbsp;Aqui, a ênfase está sobre o que o sistema deve fazer, isto é, suas funcionalidades e interações esperadas. Esta visão especifica os comportamentos e processos esperados, definindo as operações e fluxos que atendem diretamente aos objetivos de negócio identificados na visão anterior. Inclui a descrição de casos de uso, processos de negócio automatizados, e as interações do sistema com usuários e outros sistemas. Ela é essencial para estabelecer um contrato claro entre stakeholders sobre as capacidades e serviços que o sistema deve entregar. Esta visão traduz as necessidades de negócio em operações concretas do sistema (Linington, 1994).

**Visão 3 – Requisitos Não Funcionais**

&nbsp;&nbsp;&nbsp;&nbsp;Esta visão foca no como o sistema deve se comportar em termos de qualidade, desempenho e conformidade. Ela aborda aspectos críticos como usabilidade, regras de negócio e conformidade legal, SLAs (contratos e penalidades), desempenho e tempo de resposta, volume de acesso simultâneo, rastreabilidade, segurança (security e safety) e consumo de recursos financeiros e computacionais. Os elementos incluem todas as restrições que moldam a arquitetura e a implementação. Essa visão garante que o sistema atenda aos critérios de qualidade e restrições operacionais exigidas pelo ambiente de negócio, impactando diretamente o design técnico (Raymond, 1994).

**Visão 4 – Mecanismos de Engenharia**

&nbsp;&nbsp;&nbsp;&nbsp;Esta visão descreve a estrutura técnica interna do sistema e suas interconexões. Ela especifica camadas de processamento, conectividade, persistência de dados, componentes de interface, algoritmos, integrações e mecanismos (filas, eventos, sincronização temporal, etc.) que viabilizam as funcionalidades. Os elementos incluem a decomposição do sistema em componentes, suas interfaces e a forma como interagem. Através dessa etapa, é possível traduzir requisitos funcionais e não funcionais em uma arquitetura técnica viável, equilibrando as necessidades de negócio com as restrições de engenharia. Esta visão detalha como o sistema é construído internamente (Linington, 1994).

**Visão 5 – Tecnologia**

&nbsp;&nbsp;&nbsp;&nbsp;Esta visão foca nas decisões tecnológicas e infraestruturais específicas que serão utilizadas para implementar o sistema. Ela envolve a seleção de frameworks, fabricantes de hardware, fornecedores de serviços, componentes de software, linguagens de programação e outras tecnologias concretas que irão materializar a visão arquitetônica definida nas visões anteriores. Os elementos aqui são as escolhas de plataformas, ferramentas e ambientes de execução. Esta etapa garante que as decisões técnicas sejam consistentes com as metas do sistema e as restrições impostas pelo ambiente operacional, finalizando o ciclo de design com as soluções práticas (Raymond, 1994).

# <a name="c3"></a> 3. Desenvolvimento e Resultados

## 3.1. Domínio de Fundamentos de Negócio

### 3.1.1. Contexto da Indústria

&nbsp;&nbsp;&nbsp;&nbsp;Antes de desenvolver um projeto, é crucial traçar uma análise da indústria na qual o parceiro está inserido, a fim de garantir que o planejamento do produto se alinhe às expectativas e ao contexto vigente. Ao investigar fatores como ameaças ao modelo de negócio, tendências de crescimento e barreiras de entrada, é possível identificar riscos e oportunidades que moldam o cenário competitivo. Essa compreensão permite que o projeto se adapte melhor às mudanças externas e construa estratégias sólidas para manter uma posição relevante e sustentável, especialmente em setores cuja evolução ocorre de maneira veloz. Dessa forma, esta seção reúne análises que fundamentam o desenvolvimento das estratégias adotadas no projeto Barbegazi.

#### 3.1.1.1. Modelo de Negócio

&nbsp;&nbsp;&nbsp;&nbsp;O modelo de negócios da Renault Brasil é fundamentado na inovação, sustentabilidade e adaptação às tendências globais de mobilidade. A companhia opera com foco em rentabilidade, priorizando o lançamento de veículos utilitários, SUVs e elétricos, como o Kardian e o Kwid E-Tech, apostando em tecnologias limpas para responder à crescente demanda por soluções descarbonizadas. Desde 2021, a empresa aplica o plano estratégico chamado “Renaulution”, que conta com as etapas de "Ressureição", "Renovação" e "Revolução", a fim de ampliar a margem de lucro, fortalecer a atuação em segmentos de alto valor e consolidar práticas ESG, incluindo ações de inclusão e projetos ambientais, como energia limpa e redução de resíduos nas operações. Ademais, o plano também expandiu a presença da Renault Brasil e do Grupo Renault ao reforçar marcas como Alpine, voltada a esportivos elétricos e inovação tecnológica, e Mobilize, dedicada a novos modelos de negócio em mobilidade, energia e dados. Essa estratégia busca agregar valor por meio da eficiência operacional, redução de custos e adoção de tecnologias limpas, estabelecendo metas ambiciosas de lucro, eletrificação e neutralidade de carbono. Com cada unidade - Renault, Alpine, Mobilize, Dacia e LADA - assumindo uma identidade própria e missão específica, o grupo consolida um ecossistema global que coloca a inovação, a sustentabilidade e a mobilidade do futuro no centro de sua atuação.

#### 3.1.1.2. Competidores

&nbsp;&nbsp;&nbsp;&nbsp;A Renault Brasil atua no setor da indústria automotiva, competindo com empresas como Fiat (Stellantis), Volkswagen e Chevrolet (GM). A Fiat se destaca com seu modelo de negócios focado na liderança de mercado em segmentos de alto volume. Ela compete diretamente com o Renault Kwid através do seu modelo de entrada, o Mobi, e posiciona seus SUVs compactos, Pulse e Fastback, contra o novo Renault Kardian e o Duster. No segmento de picapes, a Fiat domina com a Strada (compacta) e a Toro (intermediária), esta última concorrendo diretamente com a Renault Oroch. A Volkswagen, por sua vez, concentra seus esforços em plataformas globais robustas (MQB). Seu principal hatchback, o Polo, compete na mesma categoria do Renault Stepway, enquanto seus SUVs T-Cross e Nivus são concorrentes diretos do Renault Duster e do Kardian, respectivamente. Por fim, a Chevrolet (GM) se especializa em conectividade avançada (como o sistema OnStar). Seus campeões de venda, Onix (hatch) e Onix Plus (sedan), concorrem com as linhas Stepway e Logan da Renault. No segmento de SUVs, o Chevrolet Tracker disputa o mesmo público do Renault Duster, e sua picape intermediária, a Montana, é uma rival direta da Renault Oroch.

#### 3.1.1.3. Tendências

&nbsp;&nbsp;&nbsp;&nbsp;As principais tendências do setor automotivo relacionadas à Renault Brasil incluem o aumento da demanda por mobilidade eficiente, impulsionada pela eletrificação, e a crescente importância da descarbonização na indústria global, além da popularização do modelo "As a Service". Regulamentações governamentais, como o Programa Mover e as normas de emissões Proconve L8, pressionam as montadoras a investir em eficiência energética, reduzir drasticamente as emissões de CO₂ e atender a novos padrões de segurança veicular. Paralelamente, os consumidores buscam veículos cada vez mais conectados, seguros e sustentáveis. Nesse contexto, a eletrificação, tanto híbrida quanto 100% elétrica, destaca-se como a principal tendência tecnológica, impulsionando a transição para uma mobilidade de baixo carbono. A Renault Brasil acompanha esse movimento com sua linha E-Tech, que inclui modelos como Kwid, Megane e Kangoo. Além disso, novos modelos de uso, como a “Mobilidade como Serviço” (MaaS), ganham espaço ao transformar a relação entre posse e uso do veículo. Essa mudança estimula soluções mais flexíveis para o cliente e promove formas mais eficientes de gestão de ativos de mobilidade, como os planos de assinatura “Renault on Demand”, operados pela marca Mobilize.

#### 3.1.1.4 Análise das 5 Forças de Porter

&nbsp; &nbsp; &nbsp; &nbsp;Segundo Porter (2004), a análise setorial de uma empresa e a compreensão de como a "atmosfera" da indústria afeta o seu desempenho é fundamental para desenvolver estratégias eficazes. O modelo das 5 Forças de Porter permite analisar os principais fatores que influenciam a competitividade de um negócio: rivalidade entre concorrentes, poder de barganha de fornecedores e compradores, além da ameaça de novos entrantes e produtos substitutos. Essa análise ajuda empresas como a Renault, inseridas em um setor altamente dinâmico, como o automobilístico, a entender melhor seus desafios estratégicos e identificar oportunidades de diferenciação. Desse modo, a aplicação dessa análise em relação ao setor do parceiro (Renault) pode ser observada na figura 2, com detalhamento textual logo abaixo dela.

<div align="center">

<p>Figura 2 - Análise das 5 forças de Porter </p>

<img src="../assets/5forcas.png" width="80%">

<p>Fonte: material produzido pelos autores (2025).</p>

</div>

**Ameaça de novos entrantes:**

&nbsp; &nbsp; &nbsp; &nbsp;A ameaça de novos entrantes no setor automobilístico é alta, mesmo diante de barreiras significativas como altos investimentos em capital, tecnologia e regulamentações governamentais. Nos últimos anos, players de tecnologia e de veículos elétricos, como Tesla e BYD, vêm conquistando espaço no mercado global. Esse movimento pressiona montadoras tradicionais como a Renault a inovarem em eletrificação, conectividade e sustentabilidade, sob risco de perder participação de mercado. Além disso, a popularização da integração de tecnologias nos processos de produção (a partir do conceito de indústria 4.0) e de novos modelos de negócio, como aluguel de carros, reduz gradualmente os obstáculos para novos competidores.

**Poder de barganha dos fornecedores:**

&nbsp; &nbsp; &nbsp; &nbsp;O poder de barganha dos fornecedores da Renault é moderado. Embora a empresa trabalhe com uma ampla rede global de fornecedores, determinados componentes, como chips semicondutores e sensores eletrônicos, possuem alta demanda e disponibilidade limitada por conta do baixo número de fornecedores, o que aumenta o poder de negociação desses parceiros. Crises recentes na cadeia de suprimentos, como a escassez de semicondutores, evidenciaram a dependência da Renault de fornecedores estratégicos. Em contrapartida, a escala global da marca e sua capacidade de firmar contratos de longo prazo ajudam a equilibrar essa relação.

**Poder de barganha dos clientes:**

&nbsp; &nbsp; &nbsp; &nbsp;O poder de barganha dos clientes é alto. O consumidor moderno está cada vez mais informado e sensível a preço, desempenho e sustentabilidade. A ampla variedade de marcas e modelos disponíveis no mercado, com semelhanças consideráveis entre si, aumenta a capacidade de comparação e escolha dos clientes usando o preço como fator principal para a decisão. Assim, a Renault precisa manter preços competitivos, investir em experiência de marca e oferecer inovações tecnológicas, como conectividade embarcada e eficiência energética, para manter sua base de clientes e evitar migrações para concorrentes diretos.

**Ameaça de produtos substitutos:**

&nbsp; &nbsp; &nbsp; &nbsp;A ameaça de produtos substitutos é alta e crescente. O avanço de aplicativos de carona, serviços de car sharing, aluguel de curto prazo e transporte por assinatura reduz a necessidade de possuir um veículo próprio, principalmente entre consumidores urbanos e jovens adultos. Essa tendência força a Renault a repensar seu papel no ecossistema de mobilidade, buscando novas frentes de negócio, como desenvolvimento de soluções de mobilidade integrada.

**Rivalidade entre concorrentes:**

&nbsp; &nbsp; &nbsp; &nbsp;A rivalidade entre concorrentes é alta no setor automobilístico, que é um setor extremamente maduro. Empresas consolidadas como Volkswagen, Stellantis, Toyota, Hyundai, BYD e General Motors competem diretamente com a Renault por mais espaço de mercado, tecnologia e posicionamento em mobilidade elétrica. Essa competição é intensificada por um ritmo acelerado de inovação e pela necessidade de atender exigências ambientais e tecnológicas impostas por governos e consumidores. Para se manter competitiva, a Renault aposta em alianças estratégicas (como a parceria com Nissan e Mitsubishi) e em investimentos em P&D (principalmente eletrificação e tecnologias de simulação e teste), buscando eficiência operacional, diferenciação e liderança em veículos elétricos.

**Considerações finais sobre a análise das 5 forças de Porter do setor em que a Renault está inserida**

&nbsp; &nbsp; &nbsp; &nbsp;A análise das cinco forças de Porter evidencia que a Renault atua em um setor altamente competitivo e de inovação intensa. Apesar das ameaças de novos entrantes e produtos substitutos, a empresa possui vantagens estratégicas sustentadas por escala global, recursos tecnológicos e alianças industriais estratégicas. Contudo, a manutenção de sua competitividade dependerá da inovação contínua, da resiliência na cadeia de suprimentos e da capacidade de oferecer soluções de mobilidade que atendam às novas demandas sociais, tecnológicas e ambientais.

### 3.1.2. Análise SWOT

&nbsp;&nbsp;&nbsp;&nbsp;Uma análise SWOT é uma ferramenta de planejamento estratégico usada por uma empresa ou projeto onde se procura identificar forças (strengths), oportunidades (opportunities), fraquezas (weaknesses) e ameaças (threats). Por meio dessa análise, o empreendedor ou gestor pode organizar um plano de ação para minimizar as fraquezas e ameaças enquanto aumenta suas forças e aproveita as oportunidades, assim, incentivando uma visão mais consciente sobre a empresa/projeto. Com base nisso, realizou-se a análise SWOT do parceiro de projeto, conforme a figura 3.

<div align = "center">
    <p>Figura 3 - Análise SWOT</p>
    <img src = "../assets/SWOT.png">
    <p>Fonte: material produzido pelos autores (2025).</p>
</div>
<br>

#### Forças:

- Presença global -> A Renault é uma empresa com uma forte presença internacional, ocupando mercados automotivos importantes, especialmente o europeu, onde ela possui um market share de 11,9% (REUTERS, 2025). Dessa forma, sua consolidação no mercado internacional garante visibilidade e estabilidade para a marca.
- Parcerias significativas -> Desde 1999, a aliança Renault-Nissan fortaleceu a posição das empresas no mercado, beneficiando fortemente as duas.
- Boa reputação e credibilidade -> A empresa está em funcionamento há 126 anos, tendo construído ao longo dos anos uma marca sólida e confiável.

#### Fraquezas:

- Dependência do mercado europeu -> A maior parte das vendas da Renault está concentrada em países da Europa (REUTERS, 2025). Isso a torna vulnerável às crises e oscilações econômicas europeias.
- Recalls abalando a imagem da empresa -> A ocorrência de diversos recalls nos últimos anos tem abalado a boa imagem da empresa quanto à qualidade. Além disso, esse acontecimento gera custos adicionais de correção para a empresa que devem ser evitados.
- Ausência de presença relevante no mercado da Ásia e América do Norte -> A empresa possui presença baixa em países das Américas e Ásia, tendo destaque somente no Brasil, Índia e Coreia do Sul (únicos países das Américas e Ásia dentro dos 15 maiores mercados da Renault). Países com importantes mercados dentro dessas regiões não estão sendo aproveitados. A ausência de atuação significativa em países como Estados Unidos e China, por exemplo, pode ser uma fragilidade competitiva, já que esses países representam os dois maiores mercados automotivos do mundo.

#### Oportunidades:

- Crescimento em mercados emergentes -> Devido ao crescimento das economias, a demanda por automóveis está aumentando em regiões como Índia, no Sudeste Asiático e na África. A Renault poderia se aproveitar desse cenário para ampliar ainda mais sua presença e consolidar novos mercados.
- Expansão para carros híbridos -> Com o crescimento da importância dada à mobilidade sustentável, a empresa vem ampliando sua oferta de veículos elétricos, atualmente com 3 modelos principais. No entanto, investimentos em carros híbridos, por exemplo, poderiam ampliar a gama de perfis de clientes atingidos pela marca. Assim, atingindo também aqueles que buscam os benefícios da tecnologia elétrica, mas que ainda valorizam os motores a combustão.
- Parcerias em tecnologia de baterias para veículos elétricos -> A parceria com empresas especializadas em baterias e tecnologias de energia limpa pode reduzir custos de produção e aumentar a eficiência na produção de veículos elétricos, fortalecendo ainda mais a competitividade da marca.

#### Ameaças:

- Mercado com muitos competidores -> O setor automotivo atualmente é bastante saturado, com diversas grandes marcas oferecendo produtos semelhantes. Assim, com a competição voraz, a busca pela diferenciação por inovação é essencial.
- Pressão por alternativas ambientalmente amigáveis -> A pressão por veículos ambientalmente amigáveis tem aumentado cada vez mais. Isso pode gerar custos adicionais à empresa de adaptação. Porém, ao mesmo tempo, se a Renault optar por ir contra esse fluxo, pode acabar perdendo parte de sua competitividade no mercado.
- Tendência de aumento de preço no mercado de commodities -> A tendência de alta nos preços das matérias-primas como aço, alumínio e lítio ataca diretamente o custo na cadeia produtiva dos veículos, afetando o custo de produção e consequentemente as margens de lucro e competitividade dos preços.

### 3.1.3. Descrição da Solução a ser Desenvolvida

#### 3.1.3.1 Qual é o problema a ser resolvido

&nbsp;&nbsp;&nbsp;&nbsp; Recentemente, carros elétricos vêm se tornando cada vez mais populares no meio automobilístico, com isso é de conhecimento geral a vontade da população de obter este item de grande estima. A partir desse momento, marcas com foco em carros a combustível e motor convencional tiveram problemas atrelados ao barulho que seus veículos faziam, já que o ruído se tornou um fator de desconforto perceptível ao consumidor.

&nbsp;&nbsp;&nbsp;&nbsp; O problema a ser resolvido para a Renault se relaciona ao conceito de Squeak and Rattle, que seria a forma que objetos se chocam ou se atritam, gerando ruído, ruído esse presente na forma como os materiais se comportam em conjunto quando o carro se movimenta em diferentes pistas, impactando diretamente a experiência do usuário final e a percepção de qualidade do produto.

#### 3.1.3.2 Qual a solução proposta (visão de negócios)

&nbsp;&nbsp;&nbsp;&nbsp; A solução proposta seria o desenvolvimento de um dispositivo IoT,  capaz de auxiliar os engenheiros de simulação e pilotos de teste, nos testes de Squeak and Rattle. O objetivo dessa solução é estar no carro durante os testes, e conseguir captar vibrações durante a realização do mesmo,com auxílio de diversos sensores, para a detecção de possíveis ruídos que possam contribuir negativamente para a experiência do usuário.

&nbsp;&nbsp;&nbsp;&nbsp; Esses objetos visam garantir melhorias no produto final entregue ao cliente, e a valorização do insumo conquistado, permitindo os carros da Renault mesmo com motor híbrido ou convencional, se assimilarem a carros que não emitem ou emitem pouco barulho.

#### 3.1.3.3 Como a solução proposta deverá ser utilizada

&nbsp;&nbsp;&nbsp;&nbsp; A proposta da solução deve ser utilizada de algumas formas distintas para atingir o resultado esperado. Durante os testes de Squeak and Rattle pelos pilotos de teste, deve se utilizar a solução física o hardware para a coleta de informações relevantes para o banco de dados, permitindo ao engenheiro de simulação ter acesso a essas informações a partir de uma referência gráfica, para a implementação de melhorias nos testes e feedbacks referentes a possíveis barulhos identificados facilitando a melhora do produto final.

#### 3.1.3.4 Quais os benefícios trazidos pela solução proposta

&nbsp;&nbsp;&nbsp;&nbsp; Como já elucidado nos textos acima, esse problema tem como cerne a grande popularização dos carros elétricos no Brasil,por isso, carros que fazem muito barulho, principalmente os incômodos, têm sido deixados de lado como escolha de compra da população.Portanto, os benefícios finais estão diretamente relacionados a duas personas principais: a Renault e o cliente final.

&nbsp;&nbsp;&nbsp;&nbsp; A Renault é beneficiada ao oferecer um produto cujo desempenho sonoro causa pouco ou nenhum incômodo ao consumidor, agregando valor à marca e aprimorando a experiência de uso. Além disso, há redução de custos com eventuais defeitos crônicos de montagem, que poderiam gerar recolhimentos e retrabalhos, bem como economia nos testes finais de homologação, realizados por órgãos reguladores e que demandam investimentos significativos por parte da empresa.Já o cliente final usufrui de um produto que atende plenamente às suas expectativas, oferecendo maior conforto, qualidade e satisfação.

#### 3.1.3.5 Qual será o critério de sucesso e qual medida será utilizada para o avaliar

&nbsp;&nbsp;&nbsp;&nbsp; O critério de sucesso da solução será a identificação precisa de ruídos no interior e exterior do veículo, proporcionando à Renault a possibilidade de intervenção e aprimoramento do produto final. Ou seja, o dispositivo deve captar com sucesso as vibrações presentes nos testes de Squeak and Rattle, que se caracterizam como ruídos-problema, auxiliando no mapeamento desses empecilhos ou possíveis falhas que possam gerar desconforto ao usuário final, além de retrabalhos e custos adicionais para a Renault.

&nbsp;&nbsp;&nbsp;&nbsp; As métricas utilizadas para avaliação serão baseadas em parâmetros físicos coletados durante os testes, conforme descrito no TAPI, como aceleração (A × t) e força (F × t). Esses dados permitirão quantificar a intensidade e a frequência das vibrações, tornando possível identificar de forma mais precisa a origem dos ruídos. A partir dessas medições, será possível avaliar a eficiência na identificação dos ruídos, a redução de custos de retrabalho, a otimização do tempo de produção e o mapeamento detalhado dos pontos críticos. Assim, o projeto possibilita o uso mais eficiente dos recursos e contribui para o aprimoramento contínuo dos processos da Renault.

### 3.1.4. Value Proposition Canvas

&nbsp;&nbsp;&nbsp;&nbsp;O Canvas de Proposta de Valor é uma ferramenta estratégica crucial que define como o projeto se alinha às necessidades e expectativas dos clientes. O modelo estruturado, desenvolvido por Alexander Osterwalder, aborda os elementos que geram valor (Ganhos e Criadores de Ganho) e os desafios que são resolvidos (Dores e Analgésicos), garantindo que o desenvolvimento da solução seja centrado no cliente (Osterwalder et al., 2019).

&nbsp;&nbsp;&nbsp;&nbsp;Frente ao desafio de identificar e eliminar barulhos (Squeak & Rattle) nos veículos antes do lançamento, processo marcado pela ineficiência e alto custo dos testes físicos, a solução proposta foca na implementação de um sistema IoT embarcado capaz de coletar dados dinâmicos reais (como aceleração e força) diretamente do veículo.

&nbsp;&nbsp;&nbsp;&nbsp;Essa abordagem visa aumentar a confiabilidade e a precisão das simulações virtuais, substituindo parte dos testes físicos. O objetivo é reduzir custos e tempo de desenvolvimento, melhorar a percepção de qualidade da marca e posicionar a empresa (Renault) como pioneira na aplicação de IoT para detecção de ruídos em veículos e, consequentemente, validação de tais produtos.

#### Estrutura da proposta de valor

&nbsp;&nbsp;&nbsp;&nbsp;Para otimizar a visualização e o alinhamento, os elementos do Canvas de Proposta de Valor (a solução) e do Perfil do Cliente (a necessidade) são apresentados lado a lado no quadro 1:

<div align = "center">
    <p>Quadro 1 - Proposta de Valor e Perfil do Cliente</p>
</div>

| Proposta de Valor (Solução)                                                                                                                                                                                                                       | Perfil do Cliente (Necessidade)                                                                                                                                                                                                          |
| :-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | :--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **1. Criadores de Ganho**                                                                                                                                                                                                                     | **1. Ganhos (Benefícios Desejados)**                                                                                                                                                                                              |
| - Aumenta a velocidade de lançamento de novos modelos sem comprometer a qualidade.`<br>`- Gera aprendizado contínuo com base em dados reais.`<br>`- Posiciona a Renault como pioneira na aplicação de IoT.                                  | - Veículos mais silenciosos e refinados.`<br>`- Aumento da precisão e confiabilidade das simulações virtuais.`<br>`- Redução de custos e tempo ao substituir testes físicos por virtuais.                                     |
| **2. Produtos e Serviços**                                                                                                                                                                                                                   | **2. Tarefas do Cliente (Jobs)**                                                                                                                                                                                                   |
| - Sistema IoT embarcado capaz de coletar dados dinâmicos (aceleração e força).                                                                                                                                                                  | - Identificar e eliminar barulhos S&R (Squeak & Rattle) nos veículos antes do lançamento.`<br>`- Integrar dados reais às simulações virtuais ("e-line").`<br>`- Substituir parte dos testes físicos por simulações digitais. |
| **3. Analgésicos (Aliviadores de Dor)**                                                                                                                                                                                                      | **3. Dores (Pontos de Frustração)**                                                                                                                                                                                              |
| - Redução de custos e tempo de desenvolvimento ao substituir testes físicos.`<br>`- Aumento da confiabilidade e previsibilidade de testes virtuais.`<br>`- Melhoria na percepção de qualidade ao realizar testes mais precisos e eficazes. | - Ineficiência e alto custo dos testes físicos.`<br>`- Falta de dados reais para realizar simulações virtuais.`<br>`- Prejuízos à marca devido a ruídos não identificados.                                                   |

<div align = "center">
    <p>Fonte: material produzido pelos autores (2025).</p>
</div>

#### 3.1.4.3. Conclusão

&nbsp;&nbsp;&nbsp;&nbsp;A solução de IoT embarcado desenvolvida supera as barreiras dos testes físicos tradicionais ao focar na captura de dados reais para aumentar a confiabilidade das simulações virtuais. Assim, o uso desta tecnologia permite que a equipe de desenvolvimento realize testes mais precisos e eficazes, substituindo processos caros e lentos. Isso resulta em um aumento direto na confiabilidade e previsibilidade dos testes virtuais. Ademais, a proposta fortalece a percepção de qualidade da marca ao entregar veículos mais silenciosos, reduz o tempo de desenvolvimento (time-to-market) e resolve a dor crítica de ruídos não identificados, que podem causar prejuízos significativos à reputação da empresa. Por fim, a síntese de todos elementos mencionados nessa seção do Canvas Proposta de Valor está na figura 4.

<div align = "center">
    <p>Figura 4 - Canvas Proposta de Valor</p>
    <img src = "../assets/canvas-proposta-de-valor-v2.png" width="800">
    <p>Fonte: material produzido pelos autores (2025).</p>
</div>

### 3.1.5. Matriz de Riscos

&nbsp; &nbsp; &nbsp; &nbsp;Segundo Napoleão (2019), a matriz de riscos consiste em uma ferramenta de que possibilita a análise de riscos centrada em probabilidade e impacto. Dentre os riscos elencados em tal instrumento, pode-se dividi-los em duas categorias principais: ameaças (riscos com efeito negativo) e oportunidades (riscos com efeito positivo). Nesse sentido, elaborou-se a seguinte matriz de riscos referentes ao vigente projeto, conforme a figura 5.

<div align = "center">
    <p>Figura 5 - Matriz de riscos</p>
    <img src = "../assets/matriz-de-riscos.png">
    <p>Fonte: material produzido pelos autores (2025).</p>
</div>
<br>

&nbsp; &nbsp; &nbsp; &nbsp;A descrição detalhada das ameaças, bem como os planos de ação voltados a cada uma delas estão explicitados no quadro 2.

<div align = "center">
    <p>Quadro 2 - análise dos riscos - ameaças</p>

| **Número do risco** | **Ameaças**                                                               | **Descrição e análise do risco**                                                                                                                                                                                                                                                                                                                                                               | **Plano de ação**                                                                                                                                                                                                                                                                                                                      |
| -------------------------- | -------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 1                          | Dificuldade de alinhamento entre equipe e parceiro (no caso, a Renault)          | Como o projeto envolve dois segmentos distintos (acadêmico e automotivo), há diferenças de ritmo e linguagem. Nesse sentido, falhas de comunicação ou desalinhamento de expectativas podem causar atrasos ou retrabalho.                                                                                                                                                                           | Anotar dúvidas e questões que surgem ao longo das sprints para que elas sejam sanadas pelo parceiro, a fim de que haja constante alinhamento de comunicação entre os stakeholders.                                                                                                                                                         |
| 2                          | Atraso na entrega do projeto final                                               | Como o projeto envolve dois segmentos distintos (acadêmico e automotivo), há diferenças de ritmo e linguagem. Nesse sentido, falhas de comunicação ou desalinhamento de expectativas podem causar atrasos ou retrabalho.                                                                                                                                                                           | Reavaliar os prazos e tamanhos das tarefas, ajustando-os com margens de contingência e priorização de atividades que demandam maior esforço, assegurando acompanhamento contínuo e comunicação assertiva entre a equipe.                                                                                                                |
| 3                          | Sobrecarga ou subdimensionamento das tarefas por parte da equipe                 | Basicamente, o alto acúmulo de tarefas por parte de membros específicos da equipe pode gerar atrasos e baixa produtividade no contexto do projeto.                                                                                                                                                                                                                                                    | Criar um volume de tasks a cada sprint planning para que seja claro e transparente o quanto de horas estimadas cada membro da equipe irá trabalhar, a fim de evitar concentração de trabalho em poucas pessoas.                                                                                                                             |
| 4                          | Falta de dados suficientes para a análise final dos testes de Squeak and Rattle | Neste caso, há dependência de fatores externos como o uso de um veículo para teste e de pistas com diferentes relevos. Desse modo, caso os testes do projeto não produzam a quantidade deseja pelo parceiro para as análises entre simulações já feitas pela Renault e testes reais (objetos deste projeto), a análise final pode ser inconclusiva, não atendendo às expectativas da Renault | Planejar testes em múltiplas datas, monitorando aquisição de dados em tempo real, validando sensores antes do teste.                                                                                                                                                                                                                        |
| 5                          | Problemas de conectividade e transmissão de dados                               | Interrupções no WI-FI ou falhas na transmissão MQTT podem acarretar perdas de dados durante os testes do projeto, de modo a não gerar o objetivo final esperado pela equipe e pela Renault                                                                                                                                                                                                          | Validar previamente a força da rede e o monitoramento em tempo real dos dados, além de garantir a redundância do armazenamento dos dados (salvar localmente) em caso de falhas.                                                                                                                                                             |
| 6                          | Alterações de requisitos pelo parceiro                                         | Mudanças inesperadas no que tange aos requisitos funcionais e não funcionais do projeto por parte da Renault podem gerar ajustes adicionais no protótipo, na coleta e no armazenamento de dados, o que impactaria diretamente no cronograma de trabalho.                                                                                                                                             | Estabelecer requisitos claros desde a primeira sprint com base no Termo de Abertura de Projeto Inteli (TAPI) e validação constante com a Renault durante as sprint reviews, além de priorizar tarefas críticas e realocar recursos e energia para atender a novos critérios que, de fato, sejam relevantes e dentro do escopo do projeto. |

<p>Fonte: material produzido pelos autores (2025).</p>
</div>
<br>




&nbsp; &nbsp; &nbsp; &nbsp;Já descrição detalhada das oportunidades está no quadro 3.

<div align = "center">
    <p>Quadro 3 - análise dos riscos - oportunidades</p>

| **Número da oportunidade** | **Oportunidade**                                                                  | **Descrição e análise da oportunidade**                                                                                                                                                                                                                                                                    |
| --------------------------------- | --------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 1                                 | Parceria direta com a Renault, uma das maiores montadoras de carros presentes no Brasil | O envolvimento direto e participativo da Renault no projeto assegura maior suporte técnico e validação industrial referente conhecimento de domínio do setor automotivo. Tal aspecto pode possibilitar continuidade ao projeto (com iterações) e fortalecimento institucional entre equipe, Inteli e Renault. |
| 2                                 | Expansão do projeto para outros segmentos de veículos                                 | Com o vigente projeto, há a possibilidade de aprimorá-lo para inserção em outros mercados de veículos, como por exemplo o de motocicletas.                                                                                                                                                                     |
| 3                                 | Tornar-se referência nacional no processo de detecção de ruídos no setor automotivo | Projetos como este são novos no mercado, ou seja, representam um oceano azul nesse sentido.                                                                                                                                                                                                                        |
| 4                                 | Capacidade de integração com outras tecnologias                                       | Além de IoT, o vigente projeto pode utilizar outras tecnologias emergentes da indústria 4.0, como machine learning para previsão de ruídos                                                                                                                                                                      |

<p>Fonte: material produzido pelos autores (2025).</p>
</div>
<br>



### 3.1.6. Política de Privacidade de acordo com a LGPD

&nbsp; &nbsp; &nbsp; &nbsp;A elaboração de uma política de privacidade fundamenta-se na necessidade de assegurar a proteção de dados pessoais de usuários, especialmente diante dos riscos associados ao uso indevido ou inadequado das informações obtidas por meios digitais, uma vez que o meio tecnológico se faz dinâmico e apresenta frequentes transformações no ambiente digital, torna-se indeclinável a adoção de diretrizes que asseverem a segurança e a transparência no tratamento de dados. No contexto brasileiro, a Lei Geral de Proteção de Dados (Lei nº 13.709/2018), sancionada em agosto de 2018 estabelece princípios, obrigações e direitos relacionados ao tratamento de dados pessoais, disciplinando assim sua coleta, armazenamento e compartilhamento, sobretudo em cenários quais o titular das informações não possui plena ciência sobre o uso dos seus dados.

&nbsp; &nbsp; &nbsp; &nbsp;Para os dispositivos de IoT (Internet of Things) a política de privacidade se faz necessária por conta de muitas vezes os dispositivos se utilizarem de dados como localização geográfica, acesso a câmera e dados biométricos, que são dados sensíveis e que demandam cuidado de tratamento e armazenamento adequado. Apesar do presente projeto não aparentar uma necessidade intrínseca do desenvolvimento de uma política de privacidade, dado que não estamos lidando com dados sensíveis ainda estamos lidando com um tema muito recente e um projeto até então restrito a empresa parceira —— Renault.

#### 3.1.6.1 Informações gerais sobre a empresa / organização

&nbsp; &nbsp; &nbsp; &nbsp;Esta política de privacidade informa como o projeto Barbegazi, desenvolvido pelo grupo OS++, trata os dados coletados durante o uso da solução IoT está em conformidade com a Lei nº 13.709/2018 – LGPD. Desta forma, entende-se que a empresa Renault do Brasil LTDA, pessoa jurídica de direito privado, com filial brasileira em São José dos Pinhais - Paraná, de CNPJ 00.913.443/0001-73, se faz ciente dos dados a serem coletados pelo grupo OS++ por meio deste documento, bem como o desenvolvimento da solução IoT que sana o problema apresentado pela mesma. Os dados levantados serão utilizados unicamente para o desenvolvimento do Minimum Viable Product (MVP) da solução, sendo proibido o compartilhamento dos mesmos de maneira pública sem o consentimento da empresa parceira.

#### 3.1.6.2 Informações sobre o tratamento de dados

&nbsp; &nbsp; &nbsp; &nbsp;Os dados coletados a partir dos componentes informados na [seção 3.1.6.4](#c7) e transmitidos para a plataforma de armazenamento em nuvem via protocolo MQTT.

#### 3.1.6.3 Quais são os dados coletados

&nbsp; &nbsp; &nbsp; &nbsp;Dentre os dados a serem coletados automaticamente se encontram:

- Aceleração do veículo.
- Força da fricção mecânica identificada.
- Ruído mecânico.
- Tempo de execução do teste.
- Data de execução do teste.
- Conexão com rede Wi-Fi.

#### 3.1.6.4 Onde os dados são coletados

&nbsp; &nbsp; &nbsp; &nbsp;Os dados serão coletados por meio dos seguintes componentes:

- Acelerômetro: dados de aceleração.
- Sensor Piezoelétrico: capta dados de energia mecânica (como força e vibração) e a converte em energia elétrica.
- ESP32: conexão Wi-Fi.

#### 3.1.6.5 Para quais finalidades os dados serão utilizadas

&nbsp; &nbsp; &nbsp; &nbsp;Os dados coletados serão utilizados unicamente para a análise do desempenho das peças do veículo escolhido para teste, não tendo assim outra finalidade a não ser esta.

#### 3.1.6.6 Onde os dados ficam armazenados

&nbsp; &nbsp; &nbsp; &nbsp;Os dados coletados serão armazenados em uma plataforma de armazenamento em nuvem.

#### 3.1.6.7 Qual o período de armazenamento dos dados (retenção)

&nbsp; &nbsp; &nbsp; &nbsp;Os dados coletados serão armazenados de outubro à dezembro de 2025, enquanto a solução ainda estiver em desenvolvimento.

#### 3.1.6.8 Uso de cookies e/ou tecnologias semelhantes

&nbsp; &nbsp; &nbsp; &nbsp;Atualmente o uso de cookies e/ou tecnologias semelhantes não se aplica ao desenvolvimento do projeto atual.

#### 3.1.6.9 Com quem esses dados são compartilhados (parceiros, fornecedores, subcontratados)

&nbsp; &nbsp; &nbsp;Os dados coletados por meio da solução Barbegazi serão compartilhados apenas com o escritório de projetos da rede Inteli e os stakeholders do projeto.

#### 3.1.6.10 Informações sobre medidas de segurança adotadas pela empresa

&nbsp; &nbsp; &nbsp;Para a realização das medidas de segurança do projeto Barbegazi, adotamos as técnicas organizacionais necessárias ao caso atual. Dentre essas medidas está o método de transmissão de dados (Protocolo MQTT), além de estarem armazenados em uma plataforma em nuvem. Garantindo assim a segurança dos dados coletados por meio da solução desenvolvida.

#### 3.1.6.11 Orientações sobre como a empresa/organização atende aos direitos dos usuários

&nbsp; &nbsp; &nbsp;O grupo OS++ se orgulha em seguir as normas definidas pela Lei Geral de Proteção de Dados consolidada em agosto de 2018. Deixando-se disponível para quaisquer dúvidas ou demais requerimentos em quentão do uso de dados durante a utilização da solução Barbegazi.

#### 3.1.6.12 Informações sobre como o titular de dados pode solicitar e exercer os seus direitos

&nbsp; &nbsp; &nbsp;Em caso de uso indevído dos dados, titular pode requerer a qualquer momento:

- A confirmação de que seus dados pessoais estão sendo tratados pela empresa.
- O acesso aos seus dados pessoais, bem como a realização de correções de dados inexatos, incompletos ou desatualizados
- O bloqueio, anonimação ou eliminação de dados desnecessários, excessivos ou tratados em desconformidade de acordo com o previsto na lei.
- A revogação do consentimento.

&nbsp; &nbsp; &nbsp;Os seus pedidos serão tratados como prioridade, assegurando assim o cumprimento dos seus direitos. Porém, qualquer dos pedidos acima ao serem realizados é necessário ter em mente que se o pedido tiver relação com o previstoo dentro dos requesitos do projeto, a aprovação do mesmo pode demorar mais.

#### 3.1.6.13 Informações de contato do Data Protection Officer (DPO) ou encarregado de proteção de dados da organização

&nbsp; &nbsp; &nbsp;Em caso de requerimento a qualquer um dos direitos previstos nesta Política de Privacidade e/ou nas Lei de Proteção de Dados, ou em necessidade de resposta para quaisquer dúvidas relacionadas ao tratamento de seus dados pessoais, favor contatar-nos através do e-mail dpo@barbegazi.com.

### 3.1.7. Bill of Material (BOM)

&nbsp; &nbsp; &nbsp; &nbsp;De modo geral, Bill of Materials (BOM) é uma lista com todos os componentes necessários para a criação de um projeto. Com base nisso, realizou-se o quadro subsequente para mostrar os elementos utilizados neste projeto.

<div align = "center">
<p>Quadro 4 - bill of materials</p>

| **Nome**          | **Quantidade**                                                                  | **Descrição**                                                                                                     | **Preço**                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          |
| ----------------------- | ------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| ESP32                   | 1                                                                                     | Microcontrolador com conexões WI-FI e Bluetooth, adequado para a transmissão de dados dos sensores usados neste projeto | R$ 48,40, segundo <a href="https://www.robocore.net/wifi/esp32-wifi-bluetooth?gad_source=1&gad_campaignid=16517456855&gbraid=0AAAAADzrkI6RTPFs7nlYjk6xz5Pn_xGyJ&gclid=CjwKCAjwgeLHBhBuEiwAL5gNEVAKjjMlH95I-St1_aG8UkLbG2Q3EhJMWZm3OB4HGBZotll6OyHJphoCiYYQAvD_BwE">Robocore</a>                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         |
| Protoboard              | 1                                                                                     | Placa de plástico com 400 pinos para montagem de circuitos eletrônicos                                                  | R$ 6,90, segundo [Robocore](https://www.robocore.net/protoboard/protoboard-400-pontos?gad_source=1&gad_campaignid=16517456855&gbraid=0AAAAADzrkI6RTPFs7nlYjk6xz5Pn_xGyJ&gclid=CjwKCAjwgeLHBhBuEiwAL5gNES8IG_zpmREk8lRqiHIQSXfB5JkyUrRlvDtjWcUzDKhyjAvUbGT0ERoCvfkQAvD_BwE)                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    |
| Sensor piezoelétrico   | 1                                                                                     | Sensor que converte sinais de vibração em sinais elétricos                                                             | R$ 19,00, segundo [Mercado Livre](https://www.mercadolivre.com.br/sensor-piezoeletrico-disco-20mm-sensores-e-robotica-kit-3-un/up/MLBU3366122791?pdp_filters=item_id:MLB4167048581&matt_tool=48995110&matt_internal_campaign_id=&matt_word=&matt_source=google&matt_campaign_id=22603531562&matt_ad_group_id=181244933895&matt_match_type=&matt_network=g&matt_device=c&matt_creative=758138322200&matt_keyword=&matt_ad_position=&matt_ad_type=pla&matt_merchant_id=494502565&matt_product_id=MLB4167048581&matt_product_partition_id=2424443221566&matt_target_id=pla-2424443221566&cq_src=google_ads&cq_cmp=22603531562&cq_net=g&cq_plt=gp&cq_med=pla&gad_source=1&gad_campaignid=22603531562&gbraid=0AAAAAD93qcCOLyXGNAnwH6uJJ7FLemP_T&gclid=CjwKCAjwgeLHBhBuEiwAL5gNEbaY76R0p7HMbTh78vNiZx2XqA6NTsA9ubWssHVQCmsgTkYU5Mft6RoCIbwQAvD_BwE) |
| Acelerômetro           | 1                                                                                     | Sensor para detectar a variação de velocidade de um objeto                                                              | R$ 23,99, segundo [Casa da Robótica](https://www.casadarobotica.com/sensores-modulos/sensores/movimento-proximidade/modulo-acelerometro-3-eixos-gy-291-adxl345-sensor-aceleracao-da-gravidade?parceiro=3259&srsltid=AfmBOoqpEDZ7S3WS877XadaflC9RMHj5TNRy3bHUsHxDD0vuMxjxnoP7XOU)                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             |
| Jumper                  | 40 (foi pesquisado um conjunto com jumpers macho-macho, macho-fêmea e fêmea-fêmea) | Componente para expandir ou fechar circuitos elétricos                                                                   | R$ 32,75, segundo [Mercado Livre](https://www.mercadolivre.com.br/kit-cabo-jumper-120pcs-20cm-m-x-m--f-x-f--macho-x-femea/up/MLBU731327902?pdp_filters=item_id:MLB1406918293&matt_tool=48995110&matt_internal_campaign_id=&matt_word=&matt_source=google&matt_campaign_id=22603531562&matt_ad_group_id=181244933895&matt_match_type=&matt_network=g&matt_device=c&matt_creative=758138322200&matt_keyword=&matt_ad_position=&matt_ad_type=pla&matt_merchant_id=139590642&matt_product_id=MLB1406918293&matt_product_partition_id=2424443221566&matt_target_id=pla-2424443221566&cq_src=google_ads&cq_cmp=22603531562&cq_net=g&cq_plt=gp&cq_med=pla&gad_source=1&gad_campaignid=22603531562&gbraid=0AAAAAD93qcCOLyXGNAnwH6uJJ7FLemP_T&gclid=CjwKCAjwgeLHBhBuEiwAL5gNESIN7f_6flW8RrfGZcvrsiAmQaA_g5xkXD4C8_APO1SJjTuGH8S8eRoCfJ8QAvD_BwE) |
| LCD                     | 1                                                                                     | Componente para mostrar dados de maneira visual                                                                           | R$ 14,90, segundo[Robocore](https://www.robocore.net/display/lcd-16x2-5v-branco-no-azul?gad_source=4&gad_campaignid=16517456855&gbraid=0AAAAADzrkI5K04kz7ZVlmoaT3J35gU4Lz&gclid=CjwKCAjwgeLHBhBuEiwAL5gNESUdsRjisiaY_IXTl3u4QMM8ITNBxpgNkOw7yRtVY_5plaae6Q1rJxoCEHsQAvD_BwE)                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |
| Resistores 1 KΩ        | 10                                                                                    | Componentes para controlar a corrente elétrica                                                                           | R$ 0,71, segundo[Robocore](https://www.robocore.net/resistor-potenciometro/resistor-1k-pacote-com-10-unidades?gad_source=1&gad_campaignid=16517456855&gbraid=0AAAAADzrkI6RTPFs7nlYjk6xz5Pn_xGyJ&gclid=CjwKCAjwgeLHBhBuEiwAL5gNEUHMMRxw8DvnBh-eqJvRcWFalXqTWTvri0_E_Y-gkpbO9AyeCUR5XBoCQJoQAvD_BwE)                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           |
| Capacitor de 10uF e 25V | 1                                                                                     | Componente de carga e descarga para atenuar os ruídos nos sensores piezoelétricos                                       | R$ 0,15, segundo[Baú da Eletrônica](https://www.baudaeletronica.com.br/produto/capacitor-eletrolitico-10uf-25v-105c.html?utm_source=Site&utm_medium=GoogleMerchant&utm_campaign=GoogleMerchant&gad_source=1&gad_campaignid=20292490697&gbraid=0AAAAADonfB1oW_gyCiLelP0wva7AZsAq_&gclid=CjwKCAjwpOfHBhAxEiwAm1SwEjtpklCOhrYRaeZVC87QUE8s9LfLxbvZBMxgPFd2W_cJYdmmupPVRRoCMkIQAvD_BwE)                                                                                                                                                                                                                                                                                                                                                                                                                                                        |

<p>Fonte: material produzido pelos autores (2025).</p>
</div>
<br>



&nbsp; &nbsp; &nbsp; &nbsp;Desse modo, tais materiais serão os norteadores para a execução do protótipo deste projeto.

<br>

## 3.2. Domínio de Fundamentos de Experiência de Usuário

### 3.2.1. Personas

&nbsp; &nbsp; &nbsp; &nbsp;A análise e criação de personas é uma etapa fundamental no processo de desenvolvimento de produtos e serviços centrados no usuário. Personas são representações semifictícias baseadas em dados reais que ajudam a compreender melhor os comportamentos, necessidades e motivações dos usuários (Cooper, 2004). Elas permitem que o projeto se mantenha alinhado às expectativas e desafios enfrentados por quem realmente utilizará a solução, servindo como uma ferramenta de empatia e orientação estratégica. Nesse sentido, foram realizadas as personas referentes a este projeto, como mostram as figuras 6 e 7.

#### Persona 1: Marcos Marcondes (engenheiro de simulação na Renault)

<div align="center">

<p>Figura 6 - Persona Marcos Marcondes</p>

<img src="../assets/Persona1.png" alt="Persona 01 - Marcos Marcondes" border="0">

<p>Fonte: material produzido pelos autores (2025).</p>

</div>

&nbsp; &nbsp; &nbsp; &nbsp;Marcos Marcondes, 32 anos, é engenheiro de simulação na Renault e representa um perfil analítico, detalhista e com alto nível de letramento digital, cuja principal responsabilidade é realizar simulações de testes de Squeak and Rattle para prever ruídos e vibrações em novos projetos de veículos. Seu trabalho é essencial para antecipar problemas nos testes, antecipando a identificação de possíveis ruídos problemáticos. Marcos depende fortemente da qualidade e consistência dos dados obtidos em testes anteriores para alimentar seus modelos de simulação, o que faz dele um usuário estratégico para o novo sensor piezoelétrico.

&nbsp; &nbsp; &nbsp; &nbsp;Marcos é guiado pelo rigor técnico, pela busca por resultados consistentes e pela valorização de processos baseados em dados verificáveis, e sua persona contribui para definir especificações técnicas e parâmetros de desempenho do sensor. Sua necessidade de dados confiáveis aponta para a criação de um produto capaz de fornecer medições precisas e consistentes, reduzindo o tempo de ajustes e retrabalhos nas simulações. Ele orienta o projeto a priorizar a qualidade da captura e armazenamento de dados, garantindo que o sensor seja uma ferramenta estratégica para engenheiros de simulação em todo o processo de desenvolvimento de veículos conforme o quadro de solução da figura 6.

<br>

#### Persona 2: Letícia Florian (piloto de testes na Renault)

<div align="center">

<p>Figura 7 - Persona Letícia Florian</p>

<img src="../assets/Persona2.png" alt="Persona 02 - Letícia Florian" border="0">

<p>Fonte: material produzido pelos autores (2025).</p>

</div>

&nbsp; &nbsp; &nbsp; &nbsp;Letícia Florian, 38 anos, é piloto de testes na Renault e atua na linha de frente dos ensaios de qualidade e durabilidade. Sua função consiste em conduzir os veículos durante os testes de squeak and rattle, identificando ruídos e vibrações que possam comprometer o conforto e a percepção de qualidade dos clientes. Letícia é uma profissional experiente, com bom letramento digital, meticulosa e comprometida em realizar testes eficientes, evitando repetições desnecessárias e reduzindo o tempo de desenvolvimento de novos modelos.

&nbsp; &nbsp; &nbsp; &nbsp;Letícia valoriza planejamento, praticidade e eficiência. Sua motivação está em realizar testes produtivos, que contribuam para o avanço dos projetos de engenharia e garantam a satisfação do cliente final. E sua persona contribui trazendo a a perspectiva operacional, mostrando a importância de uma tecnologia que simplifique e torne mais eficiente o processo de teste e forneça dados de alta confiabilidade diretamente do campo. Sua vivência reforça a necessidade de o sensor piezoelétrico ser integrado a uma aplicação mobile que permita o controle do início e fim do teste e a identificação das variáveis do ambiente, como o tipo de pista. Assim, ela orienta o projeto a seguir rumo a uma solução prática e intuitiva conforme o quadro de solução da figura 7.

### 3.2.2. Jornada do Usuário e Storyboard 	

#### 3.2.2.1 Jornada do Usuário

&nbsp; &nbsp; &nbsp; &nbsp;A Jornada do Usuário constitui-se como um instrumento de planejamento essencial que traça o percurso completo de um usuário ao interagir com uma solução (produto ou serviço), iniciando-se no primeiro ponto de contato e estendendo-se até a conclusão dessa vivência. Fundamentada em personas previamente definidas, essa abordagem fornece clareza sobre os drivers motivacionais, as necessidades latentes e os obstáculos críticos que cada perfil de usuário enfrenta durante sua progressão pelo processo. Por meio dessa análise estruturada, torna-se viável detectar lacunas de otimização na experiência ofertada, garantindo que a solução apresente maior grau de usabilidade, operacionalidade e consonância estratégica com as expectativas dos diversos segmentos de usuários, culminando em elevados níveis de satisfação, retenção e rentabilidade organizacional.

&nbsp; &nbsp; &nbsp; &nbsp;No contexto específico da Renault, as jornadas do usuário funcionam como conectores entre o ecossistema IoT e a os principais usuários, orquestrando cada interação para que resulte em uma experiência coerente, relevante e intuitiva. Essas jornadas rastreiam o fluxo completo: desde o a configuração do dispositivo pelo piloto de teste, descrevendo as variáveis as quais os usuários interagem para que esses dados cheguem ao engenheiro de simulação e assim ele possa alimentar as simulações e-line. A construção das jornadas aqui documentadas (figuras 8 e 9) apoiou-se em evidências qualitativas colhidas durante workshops estratégicos com o parceiro Renault, complementadas pela análise técnica da API (TAPI) e por um processo contínuo de diálogo e validação mantido ao longo da engajamento com a equipe.

**Jornada do usuário da persona Letícia Florian:**

<div align="center">
   
<p>Figura 8 - Mapa da Jornada da persona Letícia Florian</p>

   <img src="../assets/jornada-leticia.jpg" alt="Jornada de Usuário 1 - Letícia Florian" border="0">
   
<p>Fonte: material produzido pelos autores (2025).</p>

</div>

&nbsp; &nbsp; &nbsp; &nbsp;A jornada do usuário da persona Letícia Florian tem o objetivo de mapear e compreender os momentos em que ela interage com o novo dispositivo IoT instalado em um veículo durante testes. Como testadora de dispositivos, Letícia busca preparar adequadamente o veículo, executar os testes conforme protocolado e validar se os dados coletados pelo dispositivo estão corretos e confiáveis. A jornada destaca os pontos de contato de Letícia com o sistema, incluindo suas expectativas e sentimentos ao longo do processo, desde a preparação do teste até a validação final dos dados coletados.

&nbsp; &nbsp; &nbsp; &nbsp;**Descrição das fases da jornada da Letícia:**

&nbsp; &nbsp; &nbsp; &nbsp;Fase 1 - Preparação do Teste: Letícia prepara o veículo e verifica as condições necessárias para iniciar o teste com o novo dispositivo IoT. Nesta fase inicial, ela está levemente cética em relação ao novo dispositivo, mas espera que tudo funcione conforme o planejado, realizando os preparativos com expectativa de que o dispositivo capture os dados adequadamente.

&nbsp; &nbsp; &nbsp; &nbsp;Fase 2 - Execução do Teste: Letícia clica no botão 'iniciar teste' e acompanha a execução do teste em tempo real. Nesta fase, ela está atenta aos procedimentos. Seus pensamentos mostram confiança: "posso focar 100% na qualidade do meu teste." A concentração permeia suas ações, monitorando cada etapa do processo de execução efetiva do teste.

&nbsp; &nbsp; &nbsp; &nbsp;Fase 3 - Conclusão do Teste: Letícia finaliza o teste quando as condições estabelecidas são atingidas e obtém os dados coletados pelo dispositivo. Nesta fase, ela fica aliviada por ter completado o teste com sucesso. Seus pensamentos refletem satisfação. O sentimento dominante é de alívio e reconhecimento de que o processo correu conforme esperado.

&nbsp; &nbsp; &nbsp; &nbsp;Fase 4 - Validação dos Dados: Letícia valida os dados coletados, verificando se estão completos e íntegros. Compara os resultados com os padrões esperados e confirma a qualidade da captura. Seus pensamentos expressam confiança e satisfação com a qualidade do teste realizado e dos dados coletados 

&nbsp; &nbsp; &nbsp; &nbsp;**Responsabilidades:**

&nbsp; &nbsp; &nbsp; &nbsp;A equipe de desenvolvedores tem a responsabilidade de garantir a responsividade e intuitividade da aplicação para que os pilotos de teste tenham o mínimo de trabalho possível ao iniciar a a coleta de dados pelo dispositivo durante qualquer teste.

**Jornada do usuário da persona Marcos Marcondes:**

<div align="center">
   
<p>Figura 9 - Mapa da Jornada da persona Marcos Marcondes</p>

   <img src="../assets/jornada-marcos.jpg" alt="Jornada de Usuário 2 - Marcos Marcondes" border="0">
   
<p>Fonte: material produzido pelos autores (2025).</p>

</div>

&nbsp; &nbsp; &nbsp; &nbsp;A jornada do usuário da persona Marcos Marcondes tem o objetivo de mapear e compreender os momentos em que ele interage com os dados capturados pelo dispositivo IoT. Como especialista em simulações e análise de dados, Marcos busca utilizar o novo dispositivo de coleta de dados para otimizar as simulações e identificar fontes de ruído com precisão. A jornada destaca os pontos de contato de Marcos com o sistema, incluindo suas expectativas e sentimentos ao longo do processo, desde o recebimento dos dados coletados até a análise dos resultados das simulações e a identificação de padrões para melhorar a fidelidade dos modelos de simulação.

&nbsp; &nbsp; &nbsp; &nbsp;**Descrição das fases da jornada do Marcos:**

&nbsp; &nbsp; &nbsp; &nbsp;Fase 1 - Recebimento dos Dados: Marcos recebe os dados provenientes do novo dispositivo de coleta em testes. Nesta fase inicial, ele está animado para utilizar esses novos dados em suas simulações. Espera que os dados tornem as simulações mais fiéis aos cenários reais. Seus pensamentos refletem otimismo: "Esses dados vão me ajudar no trabalho!". Ele recebe as informações com expectativa de qualidade e confiabilidade.

&nbsp; &nbsp; &nbsp; &nbsp;Fase 2 - Treinamento dos Modelos: Marcos realiza o tratamento dos dados necessário para alimentar as simulações e, em seguida, alimenta os modelos de simulação com os novos dados coletados. Nesta fase, ele está ansioso para verificar se a qualidade das simulações melhorou. Seus pensamentos mostram preocupação construtiva: "Espero que os dados aumentem a efetividade das simulações." A confiança no processo cresce, mas a ansiedade ainda permeia suas ações.

&nbsp; &nbsp; &nbsp; &nbsp;Fase 3 - Simulações: Marcos configura as simulações para diferentes cenários e executa as simulações virtuais com os novos dados. Comparando a simulação atual com as antigas, ele fica impressionado com a fidelidade das simulações para com a realidade. Seus pensamentos refletem satisfação: "A simulação parece mais realista agora!". O sentimento dominante é de impressão positiva e reconhecimento da melhoria na qualidade.

&nbsp; &nbsp; &nbsp; &nbsp;Fase 4 - Análise dos Resultados: Marcos analisa os resultados apontados pela nova simulação, compara com os dados históricos e identifica padrões de melhoria. Os resultados apresentam maior precisão que as simulações anteriores. Seu pensamento expressa confiança e visão de futuro: "Os resultados foram mais precisos que antes! Nos tornaremos referência em simulações realistas." Sente-se orgulhoso pelo resultado satisfatório e motivado para próximas etapas.

&nbsp; &nbsp; &nbsp; &nbsp;**Responsabilidades:**

&nbsp; &nbsp; &nbsp; &nbsp;Equipe de Qualidade de Dados: Encarregada de garantir que o novo dispositivo de coleta transmita os dados com qualidade, respeitando o Teorema da Amostragem de Nyquist-Shannon para captura adequada dos dados. Deve implementar validações de integridade e procedimentos de calibração do dispositivo para assegurar a confiabilidade das informações coletadas.

&nbsp; &nbsp; &nbsp; &nbsp;Equipe de Documentação e Suporte: Encarregada de criar guias, tutoriais e documentação que auxiliem Marcos e outros usuários a compreender rapidamente as características dos dados coletados, reduzindo a curva de aprendizado.

#### 3.2.2.2 Storyboard

&nbsp;&nbsp;&nbsp;&nbsp;A técnica de storyboard surgiu como uma forma de realizar representações visuais de uma história ou narrativa, compondo tradicionalmente o processo criativo para traçar cenas principais de filmes, séries e programas de TV. Entretanto, o mesmo não desempenha apenas essa função, servindo também no processo de desenvolvimento de produto, sendo uma técnica capaz de auxiliar no planejamento e organização das etapas que os usuários vão exercer ao utilizar o produto. 

&nbsp;&nbsp;&nbsp;&nbsp;Nesse contexto, utilizamos desta técnica para obter uma melhor visualização de como a solução proposta será utilizada pelos usuários, representados pelas pessoas apresentadas anteriormente, sendo eles Marcos Marcondes e Letícia Floriano.Foram utilizados para o desenvolvimento, os três elementos principais de composição para  storyboard, sendo eles: 
   
- Cenário: ambientação do personagem descrito no início da cena
- Visual: ilustrações gráficas das etapas do cenário. 
- Legenda: descrição breve do que está acontecendo em cada cena. 


&nbsp;&nbsp;&nbsp;&nbsp;Primeiramente, vamos apresentar os rascunhos do storyboard contando com quatro quadros ao todo (figuras 10, 11, 12 e 13):
<div align="center">
   
<p>Figura 10 - Rascunho storyboard (quadro 1)</p>

   <img src="../assets/storyboardquadro1.jpg" alt="Storyboard 1" border="0">
   
<p>Fonte: material produzido pelos autores (2025).</p>

</div>
<br>

<div align="center">
   
<p>Figura 11 - Rascunho storyboard (quadro 2)</p>

   <img src="../assets/storyboardquadro2.jpg" alt="Storyboard 2" border="0">
   
<p>Fonte: Material produzido pelos autores (2025)</p>

</div>
<br>

<div align="center">
   
<p>Figura 12 - Rascunho storyboard (quadro 3)</p>

   <img src="../assets/storyboardquadro3.jpg" alt="Storyboard 3" border="0">
   
<p>Fonte: material produzido pelos autores (2025).</p>

</div>
<br>

<div align="center">
   
<p>Figura 13 - Rascunho storyboard (quadro 4)</p>

   <img src="../assets/storyboardquadro4.jpg" alt="Storyboard 4" border="0">
   
<p>Fonte: material produzido pelos autores (2025).</p>

</div>
<br>

&nbsp; &nbsp; &nbsp; &nbsp;Abaixo, veremos uma versão mais sofisticada do rascunho produzido, de forma mais nítida e clara (figuras 14, 15, 16 e 17):

<div align="center">
   
<p>Figura 14 - Storyboard (quadro 1)</p>

   <img src="../assets/storyboard1.png" alt="Storyboard 1" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>
<br>

<div align="center">
   
<p>Figura 15 - Storyboard (quadro 2)</p>

   <img src="../assets/storyboard2.png" alt="Storyboard 2" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>
<br>

<div align="center">
   
<p>Figura 16 - Storyboard (quadro 3)</p>

   <img src="../assets/storyboard3.png" alt="Storyboard 3" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>
<br>

<div align="center">
   
<p>Figura 17- Storyboard (quadro 4)</p>

   <img src="../assets/storyboard4.png" alt="Storyboard 4" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>

&nbsp; &nbsp; &nbsp; &nbsp;Fizemos também a integração de legendas abaixo de cada cena, a produção de um título e de um contexto, que é possível visualizar abaixo:

#### Título: Barbegazi em " O teste perfeito "

#### Cenário: 
&nbsp; &nbsp; &nbsp; &nbsp;Após receberem um dispositivo IoT de alta qualidade para otimizar o seus testes, a piloto de teste Letícia e o engenheiro de simulação Marcos, têm a tarefa de utilizá-lo e avaliar as informações disponibilizadas por ele durante a simulação para testes futuros.


<div align="center">
   
<p>Figura 18 - Storyboard Final (quadro 1)</p>

   <img src="../assets/storyboardfinal1.png" alt="Storyboard 1" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>

#### Legenda (cena 1): 
&nbsp; &nbsp; &nbsp; &nbsp; A piloto de testes Letícia caminha em direção ao Renault Kwid, pronta para mais um dia de trabalho. Seu objetivo: realizar uma nova bateria de testes com os carros de simulação. Enquanto se prepara, ela recebe uma mensagem sobre um novo dispositivo que promete otimizar e aprimorar seus testes diários, despertando sua curiosidade.

<div align="center">
   
<p>Figura 19 - Storyboard Final (quadro 2)</p>

   <img src="../assets/storyboardfinal2.png" alt="Storyboard 2" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>

#### Legenda (cena 2): 
&nbsp; &nbsp; &nbsp; &nbsp; Ao entrar no carro, Letícia se depara com a tão esperada novidade: o novo dispositivo instalado no painel. Um misto de curiosidade e ansiedade toma conta dela. Com um toque preciso, ela seleciona o tipo de pista e dá início aos testes de simulação, pronta para descobrir até onde a nova tecnologia pode levar seu desempenho.

<div align="center">
   
<p>Figura 20 - Storyboard Final (quadro 3)</p>

   <img src="../assets/storyboardfinal3.png" alt="Storyboard 3" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>

#### Legenda (cena 3): 
&nbsp; &nbsp; &nbsp; &nbsp;VRUMMMM… O som ecoa pelo ar ao início do teste, após alguns instantes com as informações já coletadas, Letícia encerra o teste e vai ao encontro do engenheiro

<div align="center">
   
<p>Figura 21 - Storyboard Final (quadro 4)</p>

   <img src="../assets/storyboardfinal4.png" alt="Storyboard 4" border="0">
   
<p>Fonte: material feito com auxílio de IA (2025).</p>

</div>

#### Legenda (cena 4): 
&nbsp; &nbsp; &nbsp; &nbsp;Ao encontrar Marcos, o engenheiro de testes, Letícia comenta sobre os ruídos percebidos durante a simulação. Marcos sorri e explica que os gráficos fornecidos pelo sistema Barbegazi já evidenciaram esses detalhes com clareza.
Após a conversa, ele se aprofunda na análise das métricas geradas, buscando compreender melhor os padrões de vibração e ruído, com o objetivo de aperfeiçoar os testes de simulação Squeak and Rattle e elevar ainda mais a precisão dos resultados.

## 3.3. Solução Técnica

_Nesta seção, detalhe a especificação da solução, de acordo com o disposto nas subseções._

### 3.3.1. Requisitos Funcionais

&nbsp; &nbsp; &nbsp; &nbsp;Os requisitos funcionais falam sobre as especificações do que um sistema deve fazer, suas funcionalidades e interações com o usuário de forma detalhada. No quadro abaixo, as funcionalidade e especificações do projeto Barbegazi devem ser encontradas.

&ensp; Para melhor entendimento da ordem de prioridade de cada requisito funcional, foram estabelecidos três níveis de prioridade, sendo eles:

- Essencial: Algo indispensável para o funcionamento adequando da solução (Nível mais alto de prioridade).
- Importante: Algo que pode ser considerado significativo para o funcionamento adequando da solução (Nível médio de prioridade).
- Desejável: Algo que não é essencial para o funcionamento adequado da solução, mas que agrega valor ao ser realizado. (Nível baixo de prioridade).

&ensp; A seguir, o detalhamento dos requisitos funcionais é apresentado como: 

<br>

#### [RF01] Captação de Ruídos Mecânicos

Os dados de ruídos mecânicos devem ser captados por meio do sensor piezoelétrico e do sensor de aceleração.

- **Nível de prioridade:** Essencial.  
- **Regra de negócio:** Captação de ruídos mecânicos.

---

#### [RF02] Seleção de Circuitos de Teste

O dispositivo da solução deve ofertar pelo menos três tipos diferentes de circuitos para a realização dos testes.

- **Nível de prioridade:** Essencial.  
- **Regra de negócio:** Distinção dos dados coletados.

---

#### [RF03] Interface de Interação com o Usuário

O dispositivo da solução deve ser integrado a um display LCD para permitir a interação do usuário com a solução.

- **Nível de prioridade:** Importante.  
- **Regra de negócio:** Experiência do usuário.

---

#### [RF04] Troca de Percurso (Pista)

O dispositivo da solução deve ser integrado a um botão para troca de percurso (pista) durante a realização dos testes.

- **Nível de prioridade:** Essencial.  
- **Regra de negócio:** Distinção dos dados coletados.

---

#### [RF05] Seleção de Percurso (Pista)

O dispositivo da solução deve ser integrado a um botão para seleção do percurso (pista) a ser testado.

- **Nível de prioridade:** Essencial.  
- **Regra de negócio:** Distinção dos dados coletados.

---

#### [RF06] Encerramento da Captação de Dados

O dispositivo da solução deve ser integrado a um botão que permita encerrar a captação de dados quando o usuário finalizar o teste.

- **Nível de prioridade:** Essencial.  
- **Regra de negócio:** Envio de dados coletados.

---

#### [RF07] Transmissão de Dados via MQTT

O dispositivo da solução deve transmitir os dados coletados, via protocolo MQTT (Broker), para uma plataforma de serviço em nuvem para armazenamento e visualização dos dados.

- **Nível de prioridade:** Essencial.  
- **Regra de negócio:** Envio de dados coletados.

---

#### [RF08] Armazenamento Local Alternativo

O dispositivo da solução deve conter um método alternativo de armazenamento de dados para os casos em que o microcontrolador não encontre conexão Wi-Fi disponível no momento da realização do teste.

- **Nível de prioridade:** Importante.  
- **Regra de negócio:** Armazenamento de dados coletados.

---

#### [RF09] Visualização Gráfica dos Dados

A plataforma de visualização de dados deve conter gráficos intuitivos que representem os dados captados pelos sensores.

- **Nível de prioridade:** Importante.  
- **Regra de negócio:** Visualização dos dados.

---

#### [RF10] Exportação de Dados

A plataforma de visualização de dados deve permitir a exportação dos dados coletados durante os testes.

- **Nível de prioridade:** Essencial.  
- **Regra de negócio:** Exportação dos dados coletados.

<br>



&nbsp; &nbsp; &nbsp; &nbsp;Desta forma, podemos observar que entre as funcionalidades do sistema atual estão presentes principalmente a necessidade de captação de ruídos mecânicos, força e aceleração por meio de sensores, transmissão e armazenamento dos dados, além de um meio de visualização do que foi capturado pelos sensores.

### 3.3.2. Requisitos Não Funcionais

&nbsp; &nbsp; &nbsp; &nbsp;Segundo a ISO/IEC 25010, os requisitos não funcionais falam sobre a qualidade de atuação do sistema desenvolvido. Específicamente, a documentação da ISO nos traz um total de oito carecterísticas de qualidade. Entre estas características estão: adequação funcional, eficiência de desempenho, compatibilidade, capacidade de interação, confiabilidade, segurança, manutenibilidade e flexibilidade.

&nbsp; &nbsp; &nbsp; &nbsp;Para melhor entendimento da ordem de prioridade de cada requisito não funcional, foram estabelecidos três níveis de prioridade, sendo eles: 

<br>

- Essencial: Algo indispensável para o funcionamento adequando da solução (Nível mais alto de prioridade).
- Importante: Algo que pode ser considerado significativo para o funcionamento adequando da solução (Nível médio de prioridade). 
- Desejável: Algo que não é essencial para o funcionamento adequado da solução, mas que agrega valor ao ser realizado. (Nível baixo de prioridade).

<br>

&nbsp; &nbsp; &nbsp; &nbsp;Seguindo para o projeto atual, identificamos os seguintes requisitos não funcionais dentro do projeto Barbegazi:

<br>

### Eficiência de performance

- Demanda do negócio: Garantir a captura e transmissão dos dados de maneira eficiente, para que o engenheiro de simulação possa usurfruir dos dados coletados.  

#### [RNF01] Tempo de Carregamento dos Dados

&nbsp; &nbsp; &nbsp; &nbsp;O carregamento dos dados coletados pelo dispositivo deve ser realizado em até 1 minuto após o fim da realização do teste. 

- Nível de prioridade: Importante.

- ISO 25010: Eficiência de performance. 

---

#### [RNF02] Tempo de Confirmação da Seleção de Pista

&nbsp; &nbsp; &nbsp; &nbsp;A seleção do tipo de pista deve ser confirmada em um tempo de até 5 segundos após a realização manual do usuário.

- Nível de prioridade: Essencial.

- ISO 25010: Eficiência de performance.

---

### Segurança

- Demanda do negócio: Atender as normas da LGPD previstas na seção 3.1.6, garantindo a proteção dos dados obtidos por meio do dispositivo. 

#### [RNF03] Criptografia dos Dados

&nbsp; &nbsp; &nbsp; &nbsp; Os dados coletados durante o teste devem ser cripotografados antes de serem enviados para o servidor em núvem.  

- Nível de prioridade: Importante. 
- ISO 25010: Segurança.

---

### Usabilidade

- Garantir a facilidade do uso e da instalação do dispositivo, otimizando o tempo instalação e treinamento do dispositivo antes do início do teste. 

#### [RNF04] Facilidade de Conexão ao Veículo

&nbsp; &nbsp; &nbsp; &nbsp; O dispositivo da solução deve ser de fácil conexão ao veículo de teste, para a melhor captura dos dados de ruídos mecânico e aceleração.

- Nível de prioridade: Essencial.
- ISO 25010: Usabilidade.

---

#### [RNF05] Tempo de Disponibilidade do Dispositivo

&nbsp; &nbsp; &nbsp; &nbsp; O dispositivo deve estar disponível para uso até 1 minuto após a inserção da solução no veículo de teste. 

- Nível de prioridade: Essencial.
- ISO 25010: Usabilidade. 



##### Conclusão e testes dos requisitos não funcionais

&nbsp; &nbsp; &nbsp; &nbsp; Então, para testar o funcionamento de cada requisto antes de realizar a implementação definitiva do dispositivo: 

- Teste RNF01: Após a conclusão do teste, a cronometragem dos do tempo de exibição dos dados coletados deve ser realizada, tendo em foco a exibição completa destes dados. É esperado um tempo de resposta de até 60 segundos.  
- Teste RNF02: Tentar selecionar uma pista por meio dos botões disponíveis e cronometrar a resposta do display após apertar o botão de "confirmar". O tempo de resposta esperado é de até 5 segundos. 
- Teste RNF03: Observar o comportamento dos dados após o fim do teste, acompanhando o trajeto deles até a nuvem e logo após, até a plataformade visualização de dados. Utilizar ferramentas como o Wireshark para interceptar os pacotes MQTT. Assim, os resultados esperados são a ilegibilidade do pacote, graças a criptografia. 
- Teste RNF04: Dois ou mais usuários realizam o teste com o dispositivo em locais diferentes. Ao findar do teste, os usuários verificam qual dos dois veículos tiveram a captura de dados com maior qualidade.   
- Teste RNF05: Encaixar o dispositivo nos lugares mais fáceis de serem acoplados.

&nbsp; &nbsp; &nbsp; &nbsp; Os requisitos não funcionais vão garantir a qualidade do dispositivo e plataforma da solução desenvolvida, indicando o que o sistema pode fazer para agir com segurança, eficiência de performance e usabilidade.


### 3.3.3. Arquitetura da Solução 

_Vídeo de explicação sobre a arquitetura da solução: <a href ="https://drive.google.com/file/d/1unDRJFQtDY8xlimPlI-ucusC9HI5Nf7-/view?usp=sharing">clique aqui</a>

&ensp; A arquitetura da solução se trata do planejamento da execução de um projeto. Esta é uma metodologia muito utilizada não só por arquitetos de construções civís, como também por arquitetos de software como orientação de implementação de uma solução. No caso deste presente projeto também não se faz diferente, antes da implementação física do projeto, foi necessário que realizemos o planejamento da arquitetura da solução, bem como a associação da utilidade de cada componente escolhido e de cada requisito funcional e não funcional levantado nas sessões anteriores. 

<br>

&ensp; Diante disso, para o melhor entendimento dos componentes utilizados no projeto Barbegazi, produzimos o seguinte quadro: 

<br>

<p align = "center" > Quadro 5 - Componentes utilizados na solução </p>

| Componente | Especificações | Contribuição para o dispositivo | Justificativa de escolha |
|-----------------|-----------------|-----------------|-----------------|
| Microcontrolador ESP32-DevKitC| Possui conectividade Wi-Fi (802.11 b/g/n, 2.4 GHz) e Bluetooth (v4.2 BR/EDR e BLE). Memória: SRAM 520KB, flash externa de 4 MB e ROM 448 KB. Tensão de Operação/Alimentação: Tensão de operação de 3,3 VDC e tensão de alimentação de 5 VDC. | Miconcontrolador que gerencia todo o circuito, realizando a leitura e o processamento dos dados coletados por meio dos sensores, a interface com o usuário (por meio do Display LCD e os botões), além de cuidar do armazenamento em SD e transmissão dos dados via protocolo MQTT e broker. | O microcontrolador ESP32 foi escolhido para compor o dispositivo da solução, principalmente por conta da sua alta capacidade de integração Wi-Fi, além de possuir recussos de processamento dual-core e multiplas portas que permitem a utilização de mais componentes. |
| Sensor Piezoelétrico | A resposta de frequência é geralmente limitada a alguns kHz, com um piso geralmente em torno de 400Hz a 500Hz, não sendo ideais para baixas frequências. | O sensor piezoelétrico converte a vibração mecânica em energia elétrica, coletando assim os dados necessários para verificação quantitativa e qualitativa dos ruídos presentes no veículo. | Este sensor foi escolhido por conta da sua alta capacidade de detecção de ruídos mecânicos de alta frequência e vibração. Além de seu baixo custo e alto desempenho, este sensor foi escolhido por se apresentar ideal para o monitoramento do veículo. |
| Módulo de leitura do sensor piezoelétrico | Tensão de operação: 3,3V ou 5V. Corrente de operação: geralmente menor que 1mA (<1mA). Tipo de saída do sinal: Analógica. | Condiciona, filtra e amplifica os sinal de baixa tensão e alta resistência gerados pelo sensor. | Fundamental para a realização da leitura precisa dos dados sobre ruídos de forma mais robusta, dado que os dados coletados apenas pelo sensor se mostram insuficientes. |
| Sensor de Aceleração  MPU-6050 (Acelerômetro) | Tensão de operação: 3V a 5V. Comunicação: Protocolo padrão I2C. | Capta dados de vibrações e aceleração do veículo em três eixos (x, y e z), ajudando a realizar a diferenciação entre a vibração e o ruído estrutural. | A captação dos dados em três eixos auxilia na identificação da direção e intensidade da vubração, servindo como um complemento do sensor piezoelétrico. |
| Display LDC | Opera com uma tensão de alimentação de 5V. | Mostra visualmente as opções de circuito existentes, estado do teste (não iniciado/iniciado/finalizado), mostra visualmente os dados que são coletados. | Escolhido por conta da facilidade de implementação (via I2C), baixo custo e baixo consumo de GPIOs. |
| Módulo de leitura de cartão SD | Ele opera com tensão de alimentação de 4,5V a 5,5V | O módulo de leitura de cartão SD permite a leitura e gravação dos dados no cartão de memória adicionado a solução, na falta de conexão Wi-Fi disponível. | A escolha dele se fez por meio da interface SPI (Serial Peripheral Interface) um protocolo de comunicação serial síncrona e ideal para a gravação de dados. Seu suporte é essencial para a confiabilidade dos dados que são coletados durante o percurso do circuito que não possui a conexão com rede Wi-Fi, além de seu suporte ao cartão micro SD de 32GB. |
| Cartão micro SD | Capacidade máxima: 32GB. Velocidade de gravação: Varia de acordo com o modelo, podendo ser de 10 MB/s, 20 MB/s, 48 MB/s ou mais.| Armazena temporariamente os dados enquanto o ESP32 não encontra conexão a rede Wi-Fi para que sejam enviados à nuvem. | O cartão micro SD de 32GB tem capacidade mais que suficiente para o armazenamento de dados coletados em testes longos, visto que os dados serão armazenado apenas temporariamente. |
| Resistor | Resistência de 330Ohms com uma tolerância de ±5% | Reduz a corrente elétrica transmitida pelo pino GPIO do ESP32 para o LED implementado, protegendo-o contra a queima e mantendo a corrente dentro dos limites suportados pelo pino. | O valor de 220Ohms é um padrão para LEDs de 2V a 3V em 3.3V ou 5V, garantindo brilho adequado sem sobrecarregar o microcontrolador.|
| Botão para ligar/desligar | Tipo: Chave tátil de 4 terminais. Terminais: Possui quatro terminais para conexão em placas de circuito impresso (PCI) ou protoboards. Função: É um interruptor de acionamento momentâneo por toque, permitindo o controle de circuitos elétricos com um leve pressionar. | Ao acionado, inicia/para a coleta de dados do teste. | Dada a necessidade de utilização de um meio para que os usuário inicie a captura dos dados e indique a finalização do teste no circuito selecionado, foi implementado o botão com a funcão de iniciar e finalizar o teste. |
| Botão para selecionar circuito | Tipo: Chave tátil de 4 terminais. Terminais: Possui quatro terminais para conexão em placas de circuito impresso (PCI) ou protoboards. Função: É um interruptor de acionamento momentâneo por toque, permitindo o controle de circuitos elétricos com um leve pressionar. | Ao acionado, seleciona o circuito desejado para a realização do teste. | Dada a necessidade de especificação dos dados que estão sendo coletados, desenvolvemos a seleção de tipo de circuito. |
| Botão para trocar circuito | Tipo: Chave tátil de 4 terminais. Terminais: Possui quatro terminais para conexão em placas de circuito impresso (PCI) ou protoboards. Função: É um interruptor de acionamento momentâneo por toque, permitindo o controle de circuitos elétricos com um leve pressionar. | Ao acionado, troca o tipo de circuito apresentado no Display LCD. | Dada a necessidade de mostrarmos três opções diferentes de circuitos para a realização dos testes, foi implementado o botão para realizar esta troca. |
| LED | Tensão de Operação: Geralmente entre 1.8V e 2.2V para LEDs vermelhos. Corrente de Operação geralmente de 20mA (miliamperes). | Ao ser ligado, indica que o dispositivo está conectado a fonte de energia e pronto para ser utilizado. | Dada a necessidade de sinalizar para o usuário a disponibilidade de captura de dados dispositivo, foi implementado o LED. |

<p align = "center" > Fonte: material produzido pelos autores (2025). </p>

&ensp; Agora que você conhece mais sobre os componentes utilizados no projeto Barbegazi, é fundamental que compreenda em que parte dos requisitos funcionais cada um deles se encaixam e como compôem a solução. A seguir, confira os requisitos levantados na seção 3.3.1:

- RF01: Se trata da forma que os sensores implementados serão utilizados no dispositivo da solução.
- RF02: Se trata da quantidade ideal de pistas que devem ser mostradas no display LCD.
- RF03: Se trata de como o usuário pode realizar a interação com o dispositivo da solução por meio do display LCD.
- RF04: Se trata de como o usuário pode auxiliar na distinção dos dados coletados, por meio da seleção de um percurso que está sendo tratado no teste utilizando o botão de troca.
- RF05: Se trata de como o usuário pode auxiliar na distinção dos dados coletados, por meio da seleção de um percurso que está sendo tratado no teste utilizando o botão de seleção de circuito.
- RF06: Se trata de como o usuário inicia/finaliza o dispositivo da solução, utilizando o botão de iniciar o teste após o posicionamento do dispositivo e finalizar a coleta de dados após o piloto finalizar o teste. 
- RF07: Se trata da forma que o ESP32 no dispositivo da solução deve se comunicar com a platforma em nuvem utilizando o protocolo MQTT (via Broker).
- RF08: Se trata do armazenamento temporário dos dados coletados por meio da solução no cartão micro SD. 
- RF09: Se trata da visualização de dados que foram coletados por meio dos sensores e que serão enviados para a plataforma em nuvem (Ubidots), mais especificamente sobre os gráficos de visualização dos dados.
- RF10: Se trata da exportação dos dados que já estarão presentes na plataforma de visualização. 

&ensp; Trantando agora sobre a relação dos requisitos não funcionais com os componentes apresentados no quadro 5. 

- RNF01: O primeiro requisito não funcional se trata da necessidade do carregamento dos dados coletados pelos sensores num tempo de até 1 minuto, se tratando então da eficiência de performance do dispositivo de solução. 
-  RNF02: O segundo requisito não funcional se trata da reposta de do botão de seleção de percuso após o usuário clicar nele. Se tratando assim da eficiência de performance.
- RNF03: O terceiro requisito não funcional se trata da necessidade de criptografar os dados que são coletados pelos sensores quando o componente ESP32 enviar os dados via protocolo MQTT (Broker) para a plataforma de armazenamento em nuvem. 
- RNF04: O quarto requisito não funcional se trata da necessidade de desenvolver o dispositivo da solução em um formato que possa ser facilmente conectado ao veiículo de teste. 
- RNF05: O quinto requisito não funcional se trata da resposta do dispositivo da solução após ser conectado ao veículo, sinalizando por meio do display LCD se o dispositivo está pronto para o início do teste. Indicando assim que o dispositivo deve estar disponível em até 1 minuto após a conectividade ao veículo. 

<br>

&ensp; Dessa forma, podemos concluir que a relação entre os requisitos funcionais e não funcionais para o desenvolvimento não somente para a arquitetura da solução do dispositivo da solução Barbegazi, mas também para a solução final do projeto é de extrema importancia. Este planejamento prévio auxilia principalmente no desencadeamento do progresso da solução e também como forma de explicação para o cliente final, por ser de fácil entendimento. 

&ensp; A seguir, você encontrará o nosso informativo da solução de forma esclarecedora:

##### Arquitetura da Solução

<p align="center"> Figura 22 - Informativo da arquitetura da solução </p>

![informativo](../assets/informativo-solução.jpg)

<p align="center"> Fonte: material produzido pelos autores (2025). </p>

<br>

&ensp; O informativo acima fala sobre funcionamento do ecossitema da solução, porém, para melhor entendimento do informativo, detalhamos alguns pontos a seguir:

- Dispositivo IoT:

&ensp; O dispositivo IoT trata-se do dispositivo da solução desenvolvida neste módulo. Dentre os componentes estão:

 - Microcontrolador (ESP32): Miconcontrolador que gerencia todo o circuito, realizando a leitura e o processamento dos dados coletados por meio dos sensores, a interface com o usuário (por meio do Display LCD e os botões), além de cuidar do armazenamento em SD e transmissão dos dados via protocolo MQTT e broker.
 - Sensor piezoelétrico: O sensor piezoelétrico converte a vibração mecânica em energia elétrica, coletando assim os dados necessários para verificação quantitativa e qualitativa dos ruídos presentes no veículo.
 - Sensor de aceleração (Acelerômetro): Capta dados de vibrações e aceleração do veículo em três eixos (x, y e z), ajudando a realizar a diferenciação entre a vibração e o ruído estrutural.
 - Cartão microSD (Cartão SD): Armazena temporariamente os dados enquanto o ESP32 não encontra conexão a rede Wi-Fi para que sejam enviados à nuvem.
 - Display LCD: Mostra visualmente as opções de circuito existentes, estado do teste (não iniciado/iniciado/finalizado), mostra visualmente os dados que são coletados.
 - Botões: Atualmente possuimos três tipos de botões: um botão para iniciar/parar o teste, um botão para trocar o circuito (percurso) do teste e um botão para confirmar a seleção do circuito.

- Broker: 

&ensp; O broker é um intermédio do protocolo MQTT que se comunica com a plataforma de armazenamento e visualização dos dados coletados.

- Servidor em nuvem e visualizador de dados:

&ensp; Será utilizado a plataforma de software Ubidots para realizar o armazenamento, a etapa de visualização dos dados coletados em forma de gráficos e a exportação dos dados coletados. 

- Dispositivos:

&ensp; Se trata da realização da etapa de visualização e exportação dos dados coletados por meio do dispositivo da solução.

- Usuário: 

&ensp; Se trata do usuário final da solução, no nosso caso: o engenheiro de simulação, e a forma que ele pode interagir com os dados coletados pelo dispositivo da solução (visualizar na plataforma ou exportar os dados).

&ensp; O informativo complementa o objetivo do desenvolvimento da arquitetura da solução, demonstrando passo a passo de que forma o dispositivo funcionará e se comunicará com a plataforma de visualização de dados. Em conclusão, percebe-se a utilização deste planejamento se mostrou de suma importância para prosseguir no desenvolvimento do dispositivo da solução. 

### 3.3.4. Arquitetura do protótipo
_Link do vídeo de explicação da arquitetura do protótipo_: <a href ="https://drive.google.com/drive/folders/13j7DvF2h0nik-geBUXtoJtZ2hjYlSCG5?usp=sharing">clique aqui</a> 

&nbsp; &nbsp; &nbsp; &nbsp;Em linhas gerais, a arquitetura do protótipo IoT consiste em como um sistema será estruturado, mostrando componentes físicos (sensores, microcontroladores etc) e sua interação com as tecnologias usadas, a exemplo de banco de dados. Nesse sentido, esta seção apresenta a arquitetura do protótipo Barbegazi, demonstrando sua estrutura de funcionamento completa, desde a obtenção dos dados por meio dos sensores e seu armazenamento em um cartão de memória até seu envio via MQTT para um dashboard no Ubidots, dashboard este que é visualizado pelo usuário. Por fim, destaca-se que foram identificadas conexões com e sem fio por meio das ligações entre os componentes e as tecnologias, com o objetivo de apresentar com mais clareza ainda a forma de funcionamento do protótipo.

&nbsp; &nbsp; &nbsp; &nbsp;Primeiramente, pode-se mencionar os seguintes componentes físicos foram utilizados no que se refere à arquitetura (quadro 6):

<p align="center"> Quadro 6 - Quadro dos componentes físicos usados </p>

| **Componente**                     | **Descrição**                                                                                                                                                             | **Tipo**               |
|--------------------------------|-------------------------------------------------------------------------------------------------------------------------------------------------------------------------|--------------------|
| ESP32 WROOM 32 Devkit          | Microcontrolador principal do sistema. Responsável pela coleta, processamento inicial e transmissão dos dados de vibração e aceleração via MQTT. Ele possui conectividade Wi-Fi integrada. | Microcontrolador   |
| Acelerômetro MPU6050           | Sensor de aceleração e giroscópio de 3 eixos. Mede acelerações lineares e movimentos angulares utilizados para identificar padrões vibracionais correlacionados a eventos de ruído Squeak & Rattle. | Sensor             |
| Módulo sensor piezoelétrico           | Sensor sensível a impactos e vibrações de alta frequência, atuando tua como detector de microbatidas e pequenos choques estruturais típicos de fenômenos rattle, complementando o acelerômetro. | Sensor             |
| Módulo microSD (leitor SD)     | Módulo para registro local dos dados captados (em arquivos .csv), permitindo análises aprofundadas de pós-processamento, essencial para correlação vibração–ruído em ensaios automotivos. | Armazenamento local    |
| Display LCD 16×2 (I2C)         | Interface local para exibir mensagens e status do teste, auxiliando o piloto de testes durante os ensaios de vibração e na verificação do funcionamento do sistema. | Dispositivo de saída |
| Push button para início do teste  | Inicia a captura dos dados de vibração e aceleração durante o procedimento de Squeak & Rattle.                                                                          | Dispositivo de entrada |
| Push button para seleção de pista         | Permite selecionar o tipo de pista (600m, 20 Km ou circuito livre) antes de iniciar a coleta.                                                                               | Dispositivo de entrada |
| Push button para finalizar teste  | Finaliza o teste e possibilita o envio ou registro dos dados coletados.                                                                                                 | Dispositivo de entrada |
| LED para indicar início de teste| Sinaliza ao piloto de teste que o teste de S&R está em andamento e que os sensores estão registrando eventos vibracionais.                                                    | Dispositivo de saída |
| LED para indicar conexão Wi-Fi  | Indica o estado de conexão com a rede e com o broker MQTT, garantindo confiabilidade no envio contínuo de dados.                                                        | Dispositivo de saída |
|
<p align="center"> Fonte: material produzido pelos autores (2025). </p>

<br>

&nbsp; &nbsp; &nbsp; &nbsp;Como complemento, é válido mencionar que, com base na visão de tecnologia da metodologia RM-ODP (seção 2), as principais tecnologias usadas foram:
- Linguagem C++: utilizada para estruturação lógica do protótipo físico, armazenamento no cartão SD e envio das informações ao servidor MQTT.
- PlatformIO: ecossistema de desenvolvimento empregado para organização do projeto, controle de dependências, compilação e upload do código para o microcontrolador ESP32;
- Protocolo MQTT: protocolo de comunicação utilizado para transmitir os dados coletados para a plataforma Ubidots. Como mencionado pelo professor em sala, o MQTT opera sobre o protocolo TCP, que garante a entrega confiável, ordenada e íntegra dos pacotes de dados, característica essencial para o monitoramento preciso das medições de aceleração e vibração nos testes de Squeak and Rattle;
- Ubidots: plataforma em nuvem responsável por receber, armazenar e disponibilizar os dados via broker MQTT, além de permitir a criação de dashboards interativos para análise dos níveis de aceleração e vibração associados ao fenômeno de Squeak and Rattle;
- Conectividade Wi-Fi: utilizada pelo ESP32 para estabelecer comunicação com o broker MQTT no Ubidots e permitir o envio contínuo dos dados coletados durante os testes (quando há conexão WI-FI);
- Protocolos de comunicação SPI e I2C: SPI é um protocolo que foi empregado no módulo de cartão SD, garantindo escrita rápida e confiável para armazenamento local das leituras, especialmente útil quando não há conectividade com WI-FI durante os testes na pista. Já o I2C foi utilizado para comunicação com o acelerômetro MPU6050 e com o display LCD 16x2, coordenando a leitura de vibração/aceleração e a exibição de informações ao piloto de teste, respectivamente.

<br>

&nbsp; &nbsp; &nbsp; &nbsp;Desse modo, realizou-se o seguinte diagrama de blocos para representar a arquitetura do protótipo (figura 23):

<p align="center"> Figura 23 - Arquitetura do protótipo por meio do diagrama de blocos </p>
   <img src="../assets/arquitetura_prototipo_versao_final.jpg" alt = "Diagrama de blocos">
<p align="center"> Fonte: material produzido pelos autores (2025). </p>
<br>

#### Módulo IoT
&nbsp; &nbsp; &nbsp; &nbsp;Basicamente, esse bloco corresponde à parte embarcada do sistema. Ela contém três botões principais: para iniciar o teste, para selecionar pista e para finalizar o teste. Além disso, ela possui os sensores acelerômetro MPU6050 e piezoelétrico (o MPU6050 usa protocolo I2C) para coleta de dados de vibração e aceleração (eixos x, y e z). Há também o módulo microSD para o salvamento desses dados de forma local, o que é realizado por meio do protocolo SPI. Por fim, há três dispositivos de saída: um LED para indicar se o teste foi iniciado, um LED para indicar se há conexão WI-FI e um display LCD com módulo I2C para mostrar opções de teste em diferentes pistas e dados de aceleração e vibração.

&nbsp; &nbsp; &nbsp; &nbsp;Para reforçar, o fluxo nessa parte é o seguinte: o piloto de teste clica no botão iniciar (nesse momento, o cartão SD é inicializado e é verificado se há conexão WI-FI), depois ele deve clicar no botão de selecionar pista e, depois disso, o LCD mostra os dados de vibração e aceleração no seu visor e esses dados são armazenados no cartão de memória (independentemente se há conexão WI-FI ou não).

#### Backend
&nbsp; &nbsp; &nbsp; &nbsp;Se houver conexão com a internet DURANTE o teste, os dados são armazenados no cartão SD e vão diretamente para o Ubidots via WI-FI e broker MQTT. Caso NÃO haja internet durante o teste, os dados ficam gravados no cartão SD e, quando uma rede WI-FI for identificada, esses dados vão para o Ubidots via WI-FI e broker MQTT. 

#### Frontend
&nbsp; &nbsp; &nbsp; &nbsp;Após o envio dos dados ao broker MQTT do Ubidots, eles são mandados e mostrados em um dashboard (conforme a figura 24).

<p align="center"> Figura 24 - Dashboard do Barbegazi no Ubidots</p>
   <img src="../assets/dashboard.png" alt = "Dashboard">
<p align="center"> Fonte: material produzido pelos autores (2025). </p>
<br>

#### Usuários
&nbsp; &nbsp; &nbsp; &nbsp;Os usuários finais (piloto de teste e engenheiro de simulação) podem visualizar os dados por meio de dispositivos mobile, desktop ou híbrido, basta ter acesso ao dashboard criado no Ubidots.

### 3.3.5. Arquitetura Refinada da Solução (sprint 5)
&nbsp; &nbsp; &nbsp; &nbsp;Em linhas gerais, o refinamento da arquitetura da solução consiste no aprimoramento do planejamento da execução de um projeto. Nesse sentido, com base na seção 3.3.3 (que não recebeu nenhum apontamento formal de melhoria durante a sprint 3), não se realizou nenhuma alteração para esta seção (3.3.5, feita na sprint 5). Além disso, os requisitos funcionais e não funcionais foram corrigidos durante a sprint 3, ou seja, todos os pontos elencados na arquitetura da solução (3.3.3) já estavam em conformidade com os requisitos atualizados. Desse modo, não foram realizadas alterações no que se refere à arquitetura da solução, uma vez que que não foram solicitadas mudanças.

## 3.4. Resultados


### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi

&nbsp;&nbsp;&nbsp;&nbsp;De acordo com a documentação oficial do Wokwi, ele é um simulador de eletronica online onde se pode simular curcuitos com Arduino, ESP32 e muitas mais placas. Essa ferramenta auxilia na criação de circuitos hardware, já que é possivel se visualizar o funcionamento antes da montagem física do projeto.
&nbsp;&nbsp;&nbsp;&nbsp;Em nosso projeto utilizamos essa ferramenta para fazer um protótipo inicial do projeto. Foi utilizado um sensor mpu6050 6-Axis Accel & Gyro Sensor que mede a aceleração do sistema em 3 eixos: x, y e z, um potenciometro para simular o fucionamento de um piezoelétric (o Wokwi não possui como componente um piezoelétrico), leds que indicam a intensidade das medidadas desses sensores e um botão de pause.
_Link do protótipo_: <a href ="https://wokwi.com/projects/445701023299408897">clique aqui</a> 

&nbsp;&nbsp;&nbsp;&nbsp;Para garantir o pleno funcionamento do projeto foram desenvolvidos casos de teste que simulam situações que poderiam acontecer, com o objetivo de detectar erros e corrigi-los.

<div align = "center">
<p>Quadro 7 - Quadro de Testes</p>

| **#** | **Bloco**           | **Componente de entrada**                             | **Leitura da entrada**                               | **Componente de saída** | **Leitura da saída**      | **Descrição**                                                                                                                                                                                               |
| ----------- | ------------------------- | ----------------------------------------------------------- | ---------------------------------------------------------- | ------------------------------ | -------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 01          | Medição da aceleração | Sensor de aceleração (mpu6050 6-Axis Accel & Gyro Sensor) | 0 < módulo da leitura                                     | Led verde                      | Aceso constantemente             | Quando o valor da aceleração está baixo o led verde acende                                                                                                                                                       |
| 02          | Medição da aceleração | Sensor de aceleração (mpu6050 6-Axis Accel & Gyro Sensor) | 0.75 <= módulo da leitura                                 | Led amarelo                    | Aceso constantemente             | Quando o valor da aceleração está morado o led amarelo acende                                                                                                                                                    |
| 03          | Medição da aceleração | Sensor de aceleração (mpu6050 6-Axis Accel & Gyro Sensor) | <= 1.25 módulo da leitura                                 | Led vermelho                   | Aceso constantemente             | Quando o valor da aceleração está alto o led vermelho acende                                                                                                                                                     |
| 04          | Medição da vibração   | Sensor de vibração (piezoelétrico)                       | 0 < módulo da leitura                                     | Led verde                      | Aceso constantemente             | Quando a medida da vibração é baixa o led verde acende                                                                                                                                                           |
| 05          | Medição da vibração   | Sensor de vibração (piezoelétrico)                       | 4 <= módulo da leitura                                    | Led amarelo                    | Aceso constantemente             | Quando a medida da vibração é baixa o led amarelo acende                                                                                                                                                         |
| 06          | Medição da vibração   | Sensor de vibração (piezoelétrico)                       | 8 < módulo da leitura                                     | Led vermelho                   | Aceso constantemente             | Quando a medida da vibração é baixa o led vermelho acende                                                                                                                                                        |
| 07          | Botão de pause           | Button                                                      | Botão pressionado 1 vez (com o sistema funcionando)       | Leds acesos                    | Para o funcionamento dos Leds    | Quando o botão for pressionado e o sistema no momento imediatamente antes ao clique não estava pausado todos os leds ligados desligam.                                                                            |
| 08          | Botão de pause           | Button                                                      | Botão pressionado uma segunda vez (com o sistema pausado) | Todos os Leds                  | Mantém o funcionamento dos leds | Quando o botão for pressionado e o sistema no momento imediatamente antes ao clique não estava em funcionamento normal (não pausado), os leds que estão previstos para estarem ligados de acordo com o código. |

<p>Fonte: material produzido pelos autores (2025).</p>
</div>

- Teste 1: Nesse teste, quando o sensor de aceleração detecta um valor (em módulo) diferente de 0 o led verde acende e somente se apaga se a medida detectada for = 0.

<br>
<div align="center">
<p> Figura 23 - Teste 1</p>
<img src="../assets/casos-de-teste/led_verde_acel.png">
<p>Fonte: material produzido pelos autores (2025).</p>
</div>

- Teste 2: Nesse teste, quando o sensor de aceleração detecta um valor (em módulo) maior ou igual a 0.75 o led amarelo acende e somente se apaga se a medida detectada for menor (em módulo) do que 0.75.

<br>
<div align="center">
<p> Figura 24 - Teste 2</p>
<img src="../assets/casos-de-teste/led_amarelo_acel.png">
<p>Fonte: material produzido pelos autores (2025).</p>
</div>

- Teste 3: Nesse teste, quando o sensor de aceleração detecta um valor (em módulo) maior ou igual a 1.25 o led amarelo acende e somente se apaga se a medida detectada for menor (em módulo) do que 1.25.`<br>`

<p align="center"> Figura 25 - Teste 3</p>
<img src="../assets/casos-de-teste/led_vermelho_acel.png">
<p align="center">Fonte: material produzido pelos autores (2025).</p>

- Teste 4: Nesse teste, quando o sensor de aceleração detecta um valor (em módulo) diferente de 0 o led verde acende e somente se apaga se a medida detectada for = 0.`<br>`

<p align="center"> Figura 26 - Teste 4</p>
<img src="../assets/casos-de-teste/led_verde_piez.png">
<p align="center">Fonte: material produzido pelos autores (2025).</p>

- Teste 5: Nesse teste, quando o sensor de aceleração detecta um valor (em módulo) maior ou igual a 4 o led amarelo acende e somente se apaga se a medida detectada for menor (em módulo) do que 4.`<br>`

<p align="center"> Figura 27 - Teste 5</p>
<img src="../assets/casos-de-teste/led_amarelo_piez.png">
<p align="center">Fonte: material produzido pelos autores (2025).</p>

- Teste 6: Nesse teste, quando o sensor de aceleração detecta um valor (em módulo) maior ou igual a 8 o led amarelo acende e somente se apaga se a medida detectada for menor (em módulo) do que 8.`<br>`

<p align="center"> Figura 28 - Teste 6</p>
<img src="../assets/casos-de-teste/led_vermelho_piez.png">
<p align="center">Fonte: material produzido pelos autores (2025).</p>

- Teste 7: Nesse teste, quando o botão for clicado e o estado anterior do sistema não for pausado, todos os leds acesos serão desligados.

<br>

<p align="center"> Figura 29 - Teste 7</p>
<img src="../assets/casos-de-teste/sistema_pausado.png">
<p align="center">Fonte: material produzido pelos autores (2025).</p>

- Teste 8: Nesse teste, quando o botão for clicado e o estado anterior do sistema pausado, todos os leds que deveriam estar acesos de acordo com o código e os valores de aceleração e vibração manterão seu funcionamento normal.

<br>

<p align="center"> Figura 30 - Teste 8</p>
<img src="../assets/casos-de-teste/led_vermelho_acel.png">
<p align="center">Fonte: material produzido pelos autores (2025).</p>

&nbsp;&nbsp;&nbsp;&nbsp;Para o melhor entedimento do projeto, foi gravado um vídeo demostrando todas as funcionalidades disponíveis até esse momento. Para assisti-lo, basta acessar o seguinte link: <a href ="https://drive.google.com/file/d/1NO-gFG9mowdLFcDX-S5RnBw1pe7Uf_PO/view?usp=sharing">clique aqui</a>. 

<br>

### 3.4.2. Protótipo Físico do Projeto (offline)
&nbsp;&nbsp;&nbsp;&nbsp;Após realizar a simulação e os testes no Wokwi (realizados na sprint 1), realizou-se o protótipo físico offline da solução proposta. Tal etapa é crucial, tendo em vista que o próximo passo é o desenvolvimento do protótipo com os protocolos MQTT e I2C. Nesse sentido, a testagem deste protótipo levou em consideração os seguintes casos de teste (quadro 7), a fim de averiguar diversos cenários (inclusive de falha) de execução da solução:

<div align = "center">
    <p>Quadro 8 - casos de teste do protótipo físico (offline)</p>

| **#** | **Descrição** | **Pré-condição** | **Procedimento de teste** | **Pós-condição/Resultado esperado** | **Observações** |
|------|---------------|-----------------|----------------------------|-------------------------------------|----------------|
|01|Verificar inicialização do sistema|Protótipo ligado corretamente a uma fonte de energia, sensores, LED e LCD conectados corretamente|Ligar o protótipo e observar a sequência de boot inicial|O LED deve acender|Teste bem sucedido|
|02|Teste de debounce do botão de trocar pista|Protótipo em funcionamento, botão conectado e configurado para alternar o tipo de pista|Pressionar o botão rapidamente diversas vezes (simulando bouncing)|O LCD deve alternar o modo de pista apenas uma vez por clique real, sem múltiplas trocas indesejadas|Teste bem sucedido|
|03|Teste de debounce do botão de confirmar pista|Protótipo em funcionamento normal, botão conectado e configurado para confirmar o tipo de pista selecionado|Pressionar o botão rapidamente diversas vezes (simulando bouncing)|O LCD deve mostrar “Pista confirmada”|Teste bem sucedido|
|04|Alternar tipo de pista (botão)|Sistema ativo, botão configurado corretamente|Pressionar o botão uma vez|LCD muda de “Paralelepípedos” para “pista lisa”|Teste bem sucedido|
|05|Leitura de aceleração em repouso|Protótipo está em superfície plana e imóvel (ex.: uma mesa)|Observar leitura no LCD|LCD mostra aceleração próxima de 0 m/s²|Teste bem sucedido|
|06|Leitura de aceleração moderada|Sistema em funcionamento normal e devidamente ligado|Mover o protótipo de modo lento para capturar variações em comparação ao caso de teste 5|LCD mostra aumento proporcional nos valores de aceleração|Teste bem sucedido|
|07|Leitura de vibração|Protótipo ligado|Exercer pressão no piezoelétrico (falando próximo a ele, por exemplo)|LCD exibe valores de vibração adequados|Teste bem sucedido|
|08|Cenário de falha – desconexão do acelerômetro|Sistema em funcionamento|Desconectar momentaneamente o acelerômetro|LCD exibe 0 m/s²|Teste com cenário de falha|
|09|Cenário de falha – desconexão do piezoelétrico|Sistema em funcionamento|Desconectar momentaneamente o sensor piezoelétrico|LCD exibe 0 no valor de vibração|Teste com cenário de falha|
|10|Cenário de falha – ruído elétrico (interferência)|Protótipo ligado próximo a fonte de ruído (ex.: fonte de computador)|Observar leituras no LCD durante interferência|Leituras não devem apresentar picos irreais ou travamentos; pequenas variações são aceitáveis|Teste com cenário de falha|
|11|Teste de reinicialização|Sistema ativo e exibindo leituras normais|Desligar e religar o protótipo rapidamente|Sistema inicializa normalmente, LCD exibe tela inicial e sensores retomam leituras consistentes|Teste bem sucedido|

<p>Fonte: material produzido pelos autores (2025).</p>
</div> <br>

&nbsp;&nbsp;&nbsp;&nbsp;Logo abaixo, estão registradas as imagens para cada caso de teste efetuado, com suas respectivas descrições:

- Teste 1: nesse teste, verifica-se se há inicialização correta do sistema, o que é materializado no acender do LED.<br>

<p align="center"> Figura 31 - Teste 1</p>
<img src="../assets/casos-de-teste-sprint-2/caso-de-teste-1.jpeg">
<p align="center">Fonte: material produzido pelos autores (2025).</p>
<br>

- Teste 2: nesse teste, averigua-se se há debounce do botão de trocar pista. O LCD alterna o modo de pista apenas uma vez por clique real, sem múltiplas trocas indesejadas.<br>

<p align="center"> Figura 32 - Teste 2</p>
<img src="../assets/casos-de-teste-sprint-2/caso-de-teste-2.jpeg">
<p align="center">Fonte: material produzido pelos autores (2025).</p>
<br>

- Teste 3: nesse teste, averigua-se se há debounce do botão de confirmar pista. O LCD mostra “Pista confirmada”. Para ver o vídeo do teste 3, <a href ="https://drive.google.com/file/d/1dRE6Pcm91XMKKNRPPO80T4Yh2CwRcOba/view?usp=sharing">clique aqui</a>
<br><br>

- Teste 4: nesse teste, é verificado se, quando o botão de alterar pista for clicado, o LCD muda de “Paralelepípedos” para “pista lisa”. Para ver o vídeo do teste 4, <a href ="https://drive.google.com/file/d/1oHIbCd0XvMnPT3X4k6MY6NQPHeDaYbv9/view?usp=sharing">clique aqui</a>
<br><br>

- Teste 5: nesse teste, verifica-se a leitura do acelerômetro com aceleração em repouso, com valores próximos a 0 m/s². Para ver o vídeo do teste 5, <a href ="https://drive.google.com/file/d/1sMWi5RLgRfV3uovfUGcQQbps9eaZZDwI/view?usp=sharing">clique aqui</a>
<br><br>

- Teste 6: nesse teste, verifica-se a leitura do acelerômetro com aceleração diferente de 0 m/s². Para ver o vídeo do teste 6, <a href ="https://drive.google.com/file/d/1y5tvqkG6vmqDjsZnMZdmrbbRGaLRRJa2/view?usp=sharing">clique aqui</a>
<br><br>

- Teste 7: nesse teste, é verificado se a leitura do sensor piezoelétrico está ocorrendo normalmente. Para ver o vídeo do teste 7, <a href ="https://drive.google.com/file/d/1s_Ssu9Fzu_9BheKNd6D02OYAVvMW3ze-/view?usp=sharing">clique aqui</a>
<br><br>

- Teste 8: nesse teste, verifica-se o cenário de desconexão do acelerômetro. Para ver o vídeo do teste 8, <a href ="https://drive.google.com/file/d/164J5WWgyLNXDq7s3codoY3xzPY_oGNJD/view?usp=sharing">clique aqui</a>
<br><br>

- Teste 9: nesse teste, verifica-se o cenário de desconexão do piezoelétrico. Para ver o vídeo do teste 9, <a href ="https://drive.google.com/file/d/1gjYIFwkGVNrub01nZI7H9Tqv9-HJ8Pbv/view?usp=sharing">clique aqui</a><br><br>

- Teste 10: nesse teste, verifica-se o comportamento do protótipo quando está ligado próximo a fontes de ruído. Para ver o vídeo do teste 10, <a href ="https://drive.google.com/file/d/1ngKACIncHmSVJegwmxZrF0bUezFh-pzb/view?usp=sharing">clique aqui</a>
<br><br>

- Teste 11: nesse teste, verifica-se o comportamento do sistema ao ser reiniciado.Para ver o vídeo do teste 11, <a href ="https://drive.google.com/file/d/1HDuJq6SMkLjXkvybAC4pj0hxGFrazq5K/view?usp=sharing">clique aqui</a>
<br>
<br>

### 3.4.3. Protótipo do Projeto com MQTT e I2C


&nbsp;&nbsp;&nbsp;&nbsp;Após as etapas iniciais de teste realizadas anteriormente, esta seção tem como objetivo apresentar os testes realizados no protótipo do projeto desenvolvido na sprint 3, utilizando os protocolos MQTT e I2C responsável por estabelecer a conexão com a tela LCD presente no protótipo. Para analisar os testes realizados é importante compreender as funcionalidades dos respectivos protocolos utilizados.

&nbsp;&nbsp;&nbsp;&nbsp;Nesse contexto, é possível compreender o MQTT como um protocolo de publicação e assinatura, projetado para conectar dispositivos IoT, fornecendo um meio escalável e confiável de conexão entre dispositivos por meio da internet. Já o protocolo I2C funciona fornecendo comunicação serial síncrona e de baixa velocidade utilizado para realizar a conexão de periféricos em sistemas embarcados.

&nbsp;&nbsp;&nbsp;&nbsp;As situações descritas abarcam diferentes formas de utilização do sistema de forma manual, tendo como objetivo avaliar as funcionalidades dos sensores, exibição das informações coletadas e a capacidade do sistema de detectar ruídos corretamente e enviar os dados obtidos durante os percursos de teste. 

Os resultados dos casos de teste realizados podem ser visualizados na tabela abaixo:


<div align = "center">
    <p>Quadro 9 - casos de teste do protótipo com protocolo MQTT e I2C </p>

| # | Configuração do ambiente | Ação do usuário | Resposta esperada do sistema |
|---|---|---|---|
| 1 | ESP32 conectados com os protocolos MQTT e I2C via circuito. | Usuário aciona o microcontrolador para iniciar coleta de dados em tempo real do sistema | O sistema inicia a leitura dos dados e transporta os dados coletados pelo protocolo MQTT para exibição no visualizador de dados em tempo real. |
| 2 | Rede wi-fi instável, ESP32 configurado com armazenamento local via cartão microSD para contingência | Usuário inicia o sistema para executar o teste em movimento, apesar da instabilidade da rede. | O sistema armazena o conjunto de dados coletados durante o trajeto através de um cartão microSD e publica os dados via MQTT para visualização dos dados após reconexão wi-fi. |
| 3 | Sistema físico conectado, botão ligar/desligar funcional acoplado ao dispositivo | Usuário aperta botão de ligar para iniciar o teste | Ao pressionar o botão, é possível visualizar via LCD as opções para selecionar o tipo de pista e iniciar o teste. |
| 4 | Sistema físico conectado com botão de selecionar pista acoplado ao dispositivo | Usuário aperta botão para navegar entre as opções | Ao pressionar o botão, é possível navegar entre as opções disponíveis para selecionar a pista desejada |
| 5 | Sistema físico conectado com botão de confirmar seleção da pista acoplado ao dispositivo | Usuário aperta o botão confirmar a seleção da pista desejada | Ao pressionar o botão, a pista presente na tela LCD é selecionada para iniciar o teste. Após a seleção o teste começa e se inicia a captação dos dados que serão enviados para a análise. |
| 6 | Cartão micro SD conectado no ESP32 para coleta e armazenamento temporário dos dados com armazenamento cheio. | Usuário inicia teste, porém sistema pausa a coleta. | É indicado na tela que o teste não pode ser realizado pois o microSD está cheio, indicando a necessidade de realizar a troca por um novo cartão. |
| 7 | Caso de falha no botão de selecionar pista acoplado ao dispositivo no momento de utilização. | Usuário pressiona botão para navegar entre as pistas porém o mesmo não exibe funcionamento adequado de primeira, sendo necessário pressionar mais de uma vez. | Após o botão selecionado novamente, o sistema reconhece a ação que está sendo executada, restabelecendo a navegação entre as pistas. |
| 8 | Caso de falha onde o botão de confirmação de pista acoplado ao dispositivo não funciona como o esperado | Usuário ao confirmar a pista desejada para iniciar o teste identificou que o botão não se encontra em pleno funcionamento sendo necessário pressionar mais de uma vez | Após pressionar o botão novamente, a pista desejada é selecionada e o sistema reconhece a ação que o usuário está tentando realizar. |
| 9 | Circuito conectado via MQTT com plataforma ubidots para visualização dos dados captados pelo acelerômetro e piezoelétrico.| Usuário acessa plataforma ubidots e realiza a visualização dos dados captados pelos sensores presentes no dispositivo. | Após realizar acesso na plataforma do ubidots, é possível visualizar os dados captados pelos sensores para análise das informações. |

<p>Fonte: material produzido pelos autores (2025).</p>
</div> <br>

Abaixo observe alguns dos casos de testes :

- Teste 1: nesse teste, verifica-se a conexão do MQTT e I2C via circuito e a visualização dos dados em tempo real com ubidots. Para ver o vídeo do teste 1, <a href ="https://drive.google.com/file/d/1NFqt6ItmqkQn0R1lPlvpYyRInMXPT5k2/view?usp=drive_link">clique aqui</a>
<br><br>

- Teste 2: ainda em desenvolvimento, alguns problemas foram enfrentados na implementação do cartão SD, essa parte será adicionada na próxima sprint. 

- Teste 3: nesse teste, verifica-se se o botão de iniciar e finalizar teste está funcional. Para ver o vídeo do teste 3, <a href ="https://drive.google.com/file/d/1TZN5wJH8a5yvLyBCI3qUkGYLqZiweX1G/view?usp=drive_link">clique aqui</a>
<br><br>

- Teste 4: nesse teste, verifica-se se o botão de selecionar pista está funcional. Para ver o vídeo do teste 4, <a href ="https://drive.google.com/file/d/1ObHYvVgnAz8LPUNh2ib28PEkz-OBR4z5/view?usp=drive_link">clique aqui</a>
<br><br>

- Teste 5: nesse teste, verifica-se se o botão de confirmar seleção de pista está funcional. Para ver o vídeo do teste 5, <a href ="https://drive.google.com/file/d/1dnzOlQDkzy-FUsMaD_QII_893Jg_msOM/view?usp=drive_link">clique aqui</a>
<br><br>

- Teste 6: ainda em desenvolvimento, alguns problemas foram enfrentados na implementação do cartão SD, essa parte será adicionada na próxima sprint.

- Teste 7: não houveram identificação de falhas refrentes a esse teste.

- Teste 8: não houveram identificação de falhas refrentes a esse teste.

- Teste 9: nesse teste, verifica-se se o circuito está conectado via MQTT com plataforma ubidots para visualização dos dados captados pelo acelerômetro e piezoelétrico. Para ver o vídeo do teste 9, <a href ="https://drive.google.com/file/d/1zmmQgoM68qckADo5rOZp77E-jTNTfpUc/view?usp=drive_link">clique aqui</a>
<br><br>

Os testes realizados demonstraram que o sistema atende plenamente às funcionalidades propostas, operando de forma eficiente e consistente. As respostas esperadas foram obtidas em todos os cenários previstos, sem ocorrência de erros durante a execução dos testes.

### 3.4.4. Protótipo Físico do Projeto (online) 

&ensp; O protótipo físico do projeto (online), se trata da forma como a solução se comportará durante o uso deste após a implementação. Temos como objetivo apresentar ao usuário de maneira simplificada os processos que estão por trás da solução já implementada. Porém, antes de seguir com o planejado para esta seção, é importante que você saiba de alguns termos que aparecerão em nossos diagramas e fluxos de sequência. Estes termos estão presentes no presente glossário:

###### [Glossário técnico]

- ACK (Acknowledgment): sinal de confirmação de recebimento. Ele aparece durante a transferencia de dados.
- QoS 2 (Quality of Service): o QoS se trata do nível de garantia que a mensagem vai chegar ao destino, sendo como um "acordo" entre quem envia e quem recebe a mensagem. O QoS 2 em específico é o mais seguro nível de confirmação de envio, pois ele se certifica de comunicar ambas as partes do envio e recebimento da mensagem.  
- SPI (Serial Peripheral Interface): é o protocolo de que permite a comunicação entre o microcontrolador e o módulo de cartão de memória, garantindo a possibilidade de armazenamento local de dados. 
- I2C (Inter-Integrated Circuit): se trata do protocolo de comunicação que permite que o ESP32 entre em contato com o acelerômetro e o display LCD, utilizando os mesmos pinos, mas nunca perdendo informações. 


&ensp; A seguir, você encontrará os diagramas de sequência UML, assim como os diagramas de fluxo e os trechos de código que permitem que as ações descritas sejam realizadas. <br>

###### Diagrama 1: Visualização Remota dos Dados (Fluxo Online)

&ensp; Este diagrama trata-se da forma como o sistema se comporta com a interação do usuário Engenheiro de Simulação quando ele tentar acessar os dados mais recentes coletados pelo protótipo. É importante ressaltar que a plataforma de visualização de dados está em constante busca pela atualização da apresentação dos dados, sendo assim ele também verifica se houve dados captados que não foram adicionados à plataforma. Desta forma, confira abaixo a descrição deste fluxo online de visualização dos dados. 

- Descrição da Visualização Remota dos Dados (Fluxo Online):

1. Usuário (Engenheiro de Simulação) -—> Plataforma de Visualização de Dados (Ubidots): solicita a atualização dos dados coletados.
2. Plataforma de Visualização de Dados -—> Armazenamento em nuvem (Ubidots): requisita os dados mais recentes. 
3. Armazenamento em Nuvem (Ubidots) -—> Plataforma de Visualização de dados (Ubidots): envia os dados mais recentes para a plataforma. 
4. Plataforma de Visualização de Dados (Ubidots) -—> Usuário (Engenheiro de Simulação): apresenta, em forma de gráfico, os dados coletados.

- Trecho do código implementado:
 

``` .c++ 

// Arquivo Ubidots.cpp (Dentro da pasta src/firmware/Ubidots)

//Variáveis de controle para a publicação dos dados dos sensores no Ubidots.
unsigned long temporizadorParaPublicacao = 0;
const int FREQUENCIA_DE_PUBLICACAO = 3000;

//Função padrão do Ubidots para realizar a comunicação via MQTT.
void callback(char *topico, byte *dadosSensores, unsigned int tamanhoDados) {
    Serial.print("Mensagem [");
    Serial.print(topico);
    Serial.print("] ");
    for (int i = 0; i < tamanhoDados; i++) {
        Serial.print((char)dadosSensores[i]);
    }
    Serial.println();
}

//Função para inicializar o Ubidots.
void iniciarUbidots() {
    WiFi.begin(WIFI_SSID, WIFI_PASS);

    //Temporizador para verificar conexão WI-FI.
    unsigned long inicioTemporizadorMillis = millis();

    //Se o WI-FI não está conectado, espera dois segundos.
    if(WiFi.status() != WL_CONNECTED && millis() - inicioTemporizadorMillis < 1000){
        Serial.print(".");
        delay(200);
    }

    ubidots.setCallback(callback);
    ubidots.setup();
    //ubidots.reconnect();
}

//Função para publicar os dados dos sensores no Ubidots.
void publicarUbidots(float ax, float piezo, float ay, float az) {
    if(WiFi.status() != WL_CONNECTED){
        return;
    }

    //Se o Ubidots não está conectado, ele é forçado a se reconectar.
    if (!ubidots.connected()){
        ubidots.reconnect();
    }
```

- Diagrama de sequência UML deste fluxo de visualização de dados:

<div align="center">

 <p> Figura 33 - Diagrama de Sequência sobre a Visualização de Dados Coletados </p>

 ![Diagrama de Sequência 1](<../assets/DS - 1.png>)

 <p> Fonte: material produzido pelos autores (2025). </p>
</div>

###### Diagrama 2: Operação local e Armazenamento de dados (visão do piloto)

&ensp; Este fluxo representa a interação física da solução, abrangendo as interações homem-máquina (botões, LED, e etc.), além da lógica de contingência (armazenamento no cartão SD). Logo abaixo, você encontrá todo o detalhamento do fluxo, bem como os trechos de código que explicitam o funcionamento e um diagrama de sequência.

- Descrição do fluxo de utilização do sistemas na visão do usuário piloto de teste:

1. Usuário (Piloto de Teste) -—> Painel: pressiona o botão de inicializar (botão 1) o protótipo. 
2. Painel -—> Microcontrolador (ESP32): indica que o botão de inicialização (botão 1) do protótipo foi pressionado. 
3. Microcontrolador (ESP32) -—> LED Vermelho: o LED acende para indicar que o sistema está pronto para uso.
    - 3.1 Regra de Negócio: O LED Aceso indica estado de "PRONTO". O sistema aguarda a seleção de pista e não está gravando dados. 
4. Microcontrolador (ESP32) -—> Display LCD: troca a mensagem da tela para indicar que está pronto para uso.
5. Display LCD --> Usuário (Piloto de Teste): o usuário identifica por meio do painel que a solução está pronta para uso.
6. Usuário (Piloto de Teste) --> Painel: pressiona o botão (botão 2) para troca de pista;
7. Painel --> Microcontrolador (ESP32): sinaliza que o botão (botão 2) foi pressionado;
8. Microcontrolador --> Display LCD: mostra nova opção de pista.
9. Usuário (Piloto de Teste) --> Painel: pressiona o botão (botão 3) de seleção pista.
10. Painel --> Microcontrolador (ESP32): indica que o botão (botão 3) foi pressionado.
11. Microcontrolador (ESP32) --> Display LCD: troca a mensagem na tela para indicar que uma pista foi selecionada e o teste iniciará.
12. Usuário (Piloto de Teste) --> Display LCD: visualiza a mensagem e inicia o teste. 
13. Microcontrolador (ESP32) --> Sensores (acelerômetro e sensor piezoelétrico): assim que a coleta de dados inicia, o microcontrolador captura e armazena os dados dos sensores.
14. Microcontrolador (ESP32) --> Cartão micro SD: o microcontrolador realiza uma cópia dos dados coletados independentemente de haver conexão com rede Wi-Fi.
15. Usuário (Piloto de Teste) --> Painel: o piloto finaliza o teste e pressiona o botão 1.
16. Microcontrolador (ESP32) --> LED Verde: o LED verde é ligado quando o microcontrolador identifica a conexão com rede Wi-Fi.  
17. Microcontrolador (ESP32) --> Cartão micro SD: o microcontrolador busca os dados mais recentes armazenados dentro do cartão micro SD.
18. Microcontrolador (ESP32) --> Broker MQTT: o microcontrolador se utiliza do protocolo MQTT (QoS = 2) para envio dos dados para armazenamento na plataforma em nuvem (Ubidots).
19. Broker MQTT --> Plataforma de Armazenamento em Nuvem (Ubidots): utilizando o protocolo MQTT (Subscriber) os dados são enviados para a plataforma de armazenamento dos dados em nuvem (Ubidots). 
20. Plataforma de Visualização de Dados (Ubidots) --> Plataforma de Armazenamento em Nuvem (Ubidots): a plataforma de visualização está, constantemente, requerindo a atualização dos dados que estão armazenados. 
21. Usuário (Engenheiro de Simulação) --> Plataforma de Visualização de Dados (Ubidots): o engenheiro de simulação confere os dados mais atualizados na plataforma de visualização.     
<br>
- Trecho de código que permite este fluxo: 

```.c++

// Arquivo LCD.cpp (Dentro da pasta src/firmware/LED)

//Variáveis de controle para a escolha das pistas para o teste
bool _teste = false;
bool _pistaEscolhida = false;
int _tipoPista = 0;

//Pinos dos botões.
const uint8_t botaoSelecionaPista = 13;
const uint8_t botaoConfirmaPista = 14;
const uint8_t botaoFinalizaTeste = 27;

//Variáveis para controle de tempo e de debounce dos botões.
unsigned long ultimoMomentoEmQueOBotaoFoiApertado = 0;
const unsigned long debounce = 300;

//Função para inicializar o display lcd.
void iniciarLCD() {
    //Iniciando lcd, ligando sua luz de fundo e limpando seu visor.
    lcd.init();
    lcd.backlight();
    lcd.clear();

    //Posicionando o texto inicial no LCD.
    lcd.setCursor(0,0); 
    lcd.print("Clique no botao");
    lcd.setCursor(0,1); 
    lcd.print("iniciar");

    //Configurando os botões para entrada.
    pinMode(botaoSelecionaPista, INPUT_PULLUP);
    pinMode(botaoConfirmaPista, INPUT_PULLUP);
    pinMode(botaoFinalizaTeste, INPUT_PULLUP);
}

//Função para gerenciar o teste (verificando se ele foi finalizado ou não).
void gerenciarBotaoTeste() {
    int estadoDoBotaoFinalizaTeste = digitalRead(botaoFinalizaTeste);
    if (estadoDoBotaoFinalizaTeste == LOW && millis() - ultimoMomentoEmQueOBotaoFoiApertado > debounce) {
        _teste = !_teste;
        lcd.clear();

        //Se o teste estiver sendo feito, aparece "Teste iniciado!" no LCD. Se não, exibe que o teste terminou, reseta a escolha da pista e apaga o LED.
        if(_teste){
             //Reinicia a pista ao iniciar um novo teste.
             _pistaEscolhida = false;
             _tipoPista = 0;
             ledInicioTeste.desligarLed();
             lcd.print("Teste iniciado!");
        }else{
            lcd.print("Teste finalizado!");
            lcd.setCursor(0,1);
            lcd.print("Salvo no cartao");
            _pistaEscolhida = false;
            ledInicioTeste.desligarLed();
        }

        ultimoMomentoEmQueOBotaoFoiApertado = millis();
    }
}

//Função para mostrar o estado do teste.
bool testeAtivo() { 
    return _teste; 
}

//Função para selecionar.
void selecionarPista() {
    //Se a pista já foi escolhida anteriormente, sai da função e não permite alterar novamente, o que é feito por meio do return.
    if (_pistaEscolhida){
        return;
    }

    //Configurações do LCD para mostrar a parte de seleção de pista.
    lcd.setCursor(0,0); 
    lcd.print("Escolha pista:");
    lcd.setCursor(0,1); 
    lcd.print("                ");
    lcd.setCursor(0,1);  

    //Verificação dos tipos de pista disponíveis (conforme mencionado pelo parceiro na sprint review 3).
    switch(_tipoPista){
        case 0:
            lcd.print("600 m");
            break;
        case 1:
            lcd.print("20 km");
            break;
        case 2:
            lcd.print("Circuito livre");
            break;
        default:
            lcd.print("Nenhuma pista");
            break;
    }
   
  
    //Registrando o momento atual do botão de selecionar pista.
    unsigned long momentoAtual = millis();

    //Alternando os tipos de pista.
    if (!digitalRead(botaoSelecionaPista) && momentoAtual - ultimoMomentoEmQueOBotaoFoiApertado > debounce) {
        _tipoPista = (_tipoPista + 1) % 3;
        ultimoMomentoEmQueOBotaoFoiApertado = momentoAtual;
    }

    //Verificando se a pista escolhida foi confirmada.
    if (!digitalRead(botaoConfirmaPista) && momentoAtual - ultimoMomentoEmQueOBotaoFoiApertado > debounce) {
        _pistaEscolhida = true;
        lcd.clear();
        lcd.print("Pista confirmada!");
        ultimoMomentoEmQueOBotaoFoiApertado = momentoAtual;
    }
}

//Função para retornar se a pista foi escolhida ou não.
bool pistaEscolhida() { 
    return _pistaEscolhida; 
}

//Função para retornar o tipo de pista escolhida.
int tipoDePista() { 
    return _tipoPista; 
}

//Função para retornar o nome da pista.
String obterNomePista() {
    switch (_tipoPista) {
        case 0:
            return "600 m";
        case 1:
            return "20 km";
        case 2:
            return "Circuito livre";
        default:
            return "Nenhuma pista encontrada, meu caro dev!";
    }
}

//Função para atualizar o LCD.
void atualizarLCD(float ax, float ay, float az, int vib) {
    static unsigned long ultimoMomentoAtualizacao = 0;  
    unsigned long agora = millis();

    //Mostrar média das acelerações no LCD.
    float mediaAceleracoes = (ax + ay + az)/3;

    //Se a pista foi escolhida, os dados de aceleração no eixo x e de vibração do piezo vão sendo atualizados no display a cada 500 ms.
    if (_pistaEscolhida && (agora - ultimoMomentoAtualizacao) > 500) {
        lcd.setCursor(0,0);
        lcd.print("Acel.: "); 
        lcd.print(mediaAceleracoes, 2);
        lcd.print(" m/s2"); 

        lcd.setCursor(0,1);
        lcd.print("Vibr: "); 
        lcd.print((vib / 4095.0) * 100.0, 2);
        lcd.print("   ");
        
        ultimoMomentoAtualizacao = agora;  
    }
}

```
<br><br>

&nbsp; &nbsp; &nbsp; &nbsp;A seguir, contamos com o arquivo que permite o funcionamento esperado dos LEDs implementados no protótipo: 

``` .c++

// Arquivo LED.h (Dentro da pasta src/firmware/LED)

//Classe do LED.
class Led{
  private:
    int _led;
  public:
    //Método construtor.
    Led(int led); 

    //Função para definir o led como input ou output.
    void iniciarLed();

    //Função para ligar o led.
    void ligarLed();

    //Função para desligar o led.
    void desligarLed();
};

//Indicando que existe uma instância externa da classe Led.
extern Led ledInicioTeste;
extern Led ledWifi;

```
<br><br>
&nbsp; &nbsp; &nbsp; &nbsp; Abaixo se encontram os códigos que possibilitam a captura dos dados por meio dos sensores implementados:

``` .c++

// Arquivo Acelerometro.cpp (Dentro da pasta src/firmware/Sensores/Acelerometro)

//Inicializando o acelerômetro.
void Acelerometro::iniciarAcelerometro(){
    acelerometro.begin();
}

//Pegando a aceleração no eixo x.
float Acelerometro::lerAceleracaoNoEixoX(){
    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    return fabs(a.acceleration.x);
}

//Pegando a aceleração no eixo y.
float Acelerometro::lerAceleracaoNoEixoY(){
    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    return fabs(a.acceleration.y);
}

//Pegando a aceleração no eixo z.
float Acelerometro::lerAceleracaoNoEixoZ(){
    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    return fabs(a.acceleration.z);
}

```
<br>

``` .c++

// Arquivo Piezoeletrico.cpp (Dentro da pasta src/firmware/Sensores/Piezoeletrico)

//Portas do piezoelétrico.
const uint8_t pinoPiezo = 34;

//Inicializando piezoelétrico.
void iniciarPiezo() {
    pinMode(pinoPiezo, INPUT);
}

//Função para a leitura do piezo.
int lerPiezo(){ 
    return analogRead(pinoPiezo); 
}

```

&ensp; A seguir se encontram os dados que falam sobre o armazenamento dos dados no cartão de memória micro SD:

```.c++

// Arquivo CartaoSD.cpp (Dentro de src/firmware/CartaoSD) 

//Variável para guardar o nome do arquivo .csv
String nomeDoArquivo = "";

bool initSD() {
    //Pino CS do módulo SD.
    const uint32_t CS = 5;

    //Print para mostrar a inicialização do SD.
    Serial.println("Iniciando SD...");

    //Inicializando as portas do CLK, do MISO e do MOSI (respectivamente).
    SPI.begin(18, 19, 23);

    //Verificando se o SD inicializa corretamente.
    if (!SD.begin(CS, SPI, 4000000)) {
        Serial.println("Falha ao iniciar SD! Meu caro dev, confira as conexões físicas do seu módulo, se o seu cartão de memória está formatado em FAT32 ou se o seu módulo SD está com defeito de hardware.");
        return false;
    }

    //Mostrando quando o SD inicializa corretamente.
    Serial.println("SD iniciado com sucesso, meu caro dev!");
    return true;
}

//Função para iniciar o arquivo .csv com os dados dos sensores.
void iniciarArquivoCsv(){
    int maiorIndice = -1;

    //Abrindo o diretório raiz do SD.
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    String arquivoMaisRecente = "";

    
    //Lógica para nomeação dos arquivos .csv de teste.
    //Em linhas gerais, todos os arquivos existentes são percorridos para descobrir qual é o último testeX_dados.csv
    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            //Filtrando arquivos no formato testeX_dados.csv
            if(nomeArquivo.startsWith("teste") && nomeArquivo.indexOf("_dados") != -1){
                //Extraindo o número entre "teste" e "_dados".
                int inicio = nomeArquivo.indexOf("teste") + 5;
                int fim = nomeArquivo.indexOf("_dados");
                int numero = nomeArquivo.substring(inicio, fim).toInt();

                //Verificando se o número é válido e maior que os anteriores.
                if(fim > inicio && numero >= 0 && numero < 100000){
                    if (numero > maiorIndice) {
                        maiorIndice = numero;
                        arquivoMaisRecente = "/" + nomeArquivo;
                    }
                }
            }
        }
        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();

    //Basicamente, o próximo arquivo será o último índice encontrado + 1.
    int novoIndiceDeArquivo = maiorIndice + 1;
    nomeDoArquivo =  "/teste" + String(novoIndiceDeArquivo) + "_dados.csv";
    
    Serial.println(novoIndiceDeArquivo);

    //Se já existir o nome do arquivo, remove (garantia de arquivo limpo).
    if (SD.exists(nomeDoArquivo)) {
        SD.remove(nomeDoArquivo);
    }

    //Criando o novo arquivo.
    File arquivoNovo = SD.open(nomeDoArquivo, FILE_WRITE);

    if(arquivoNovo){
        //Primeira linha do .csv: nome da pista selecionada.
        String pista = "Pista: " + obterNomePista();
        arquivoNovo.println(pista);

        //Cabeçalhos para os dados dos sensores.
        arquivoNovo.println("aceleracao_x,piezo,aceleracao_y,aceleracao_z");
        arquivoNovo.close();
        Serial.println("Arquivo que foi criado: ");
        Serial.println(nomeDoArquivo);
    }else{
        Serial.println("Não tem nenhum arquivo, meu caro dev!");
    }
}


//Função para gravar dados dos sensores no .csv
void gravarLinhaNoCsv(float ax, float piezo, float ay, float az){
    //Se não existe arquivo criado, não faz nada.
    if(nomeDoArquivo == ""){
        return;
    } 

    //Abrindo o arquivo .csv no modo append (gravar no final do .csv de maneira iterativa).
    File arquivo = SD.open(nomeDoArquivo, FILE_APPEND);

    //Se o arquivo existe, é criado um .csv com os dados dos sensores. Se não, aparece que o arquivo não existe.
    if(arquivo){
        arquivo.print(ax);
        arquivo.print(",");
        arquivo.print(piezo);
        arquivo.print(",");
        arquivo.print(ay);
        arquivo.print(",");
        arquivo.println(az);
        arquivo.close();
    }else{
        Serial.println("O arquivo não existe, meu caro dev!");
    }
}


//Função para verificar se existe o arquivo com dados para enviar posteriormente ao Ubidots.
bool existeArquivoParaEnviar(){
    //Abrindo a raiz dos arquivos.
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    bool existeArquivo = false;

    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            //Arquivo válido para envio: termina com _dados.csv e não tem _OK.csv (ainda não enviado).
            if(nomeArquivo.endsWith("_dados.csv") && nomeArquivo.indexOf("_OK.csv") == -1){
                existeArquivo = true;
                arquivo.close();
                break;
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();
    return existeArquivo;
}

//Função para retornar o próximo arquivo .csv para enviar.
String pegarNomeCsv(){
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    String nomeEncontrado = "";

    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());
            if(nomeArquivo.endsWith("_dados.csv") && nomeArquivo.indexOf("_OK.csv") == -1){
                nomeEncontrado = "/" + nomeArquivo;
                arquivo.close();
                break;
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();
    return nomeEncontrado;
}

//Função para enviar os dados para o Ubidots.
bool enviarArquivoParaUbidots(String nome) {
    //Garantindo o formato "/nome.csv" para os arquivos .csv
    if(!nome.startsWith("/")){
        nome = "/" + nome;
    }

    File arquivo = SD.open(nome);
    if (!arquivo) {
        Serial.println("Erro ao abrir arquivo para envio.");
        return false;
    }

    //Leitura dos arquivos linha por linha.
    while (arquivo.available()) {
        String linha = arquivo.readStringUntil('\n');
        linha.trim();

        //Ignorando linhas muito curtas (pode ser a linha da pista ou vazias).
        if (linha.length() < 3) {
            continue;
        }

        //Dividindo a linha pelos 4 valores separados por vírgula.
        int p1 = linha.indexOf(',');
        int p2 = linha.indexOf(',', p1 + 1);
        int p3 = linha.indexOf(',', p2 + 1);

        //Convertendo cada parte da linha para float.
        float ax = linha.substring(0, p1).toFloat();
        float piezo = linha.substring(p1 + 1, p2).toFloat();
        float ay = linha.substring(p2 + 1, p3).toFloat();
        float az = linha.substring(p3 + 1).toFloat();

        //Envio dos dados para o Ubidots.
        publicarUbidots(ax, piezo, ay, az);
        delay(100);
    }

    arquivo.close();
    return true;
}

//Função para pegar o .csv mais antigo para enviar para o Ubidots (em caso do teste sem internet).
String pegarCsvMaisAntigo() {
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    int menorIndice = 99999;
    String arquivoMaisAntigo = "";

    while (arquivo) {
        if (!arquivo.isDirectory()) {
            String nome = String(arquivo.name());

            if (nome.endsWith("_dados.csv") && nome.indexOf("_OK") == -1) {
                int inicio = nome.indexOf("teste") + 5;
                int fim = nome.indexOf("_dados");

                //Busca o menor índice para obter o arquivo mais antigo. Primeiro, é necessário mandar os dados mais antigos para depois enviar os mais recentes.
                if (inicio >= 0 && fim > inicio) {
                    int numero = nome.substring(inicio, fim).toInt();
                    if (numero < menorIndice) {
                        menorIndice = numero;
                        arquivoMaisAntigo = "/" + nome;
                    }
                }
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();
    return arquivoMaisAntigo;
}

```

<br><br>

&nbsp; &nbsp; &nbsp; &nbsp;A seguir temos o código que permite a entrega dos dados coletados ao servidor de software Ubidots: 

``` .c++

// Arquivo Ubidots.cpp (Dentro de src/firmware/Ubidots)

//Credenciais de rede (WI-FI).
const char* WIFI_SSID = "Inteli.Iot";
const char* WIFI_PASS = "XXXXXXXXXXXXXXXXX";

//Configurações específicas do dispositivo que o grupo criou no Ubidots.
const char *UBIDOTS_TOKEN = "BBUS-EexT5ssIh7ERLarUqaqF6BCm0O675z";
const char *DEVICE_LABEL = "g1_t15_barbegazi";
const char *VARIABLE_LABEL1 = "acelerometro_x";
const char *VARIABLE_LABEL2 = "piezoeletrico";
const char *VARIABLE_LABEL3 = "acelerometro_y";
const char *VARIABLE_LABEL4 = "acelerometro_z";
const char *CLIENT_ID = "mari";

//Criando uma instância da classe Ubidots.
Ubidots ubidots(UBIDOTS_TOKEN, CLIENT_ID);

//Variáveis de controle para a publicação dos dados dos sensores no Ubidots.
unsigned long temporizadorParaPublicacao = 0;
const int FREQUENCIA_DE_PUBLICACAO = 3000;

//Função padrão do Ubidots para realizar a comunicação via MQTT.
void callback(char *topico, byte *dadosSensores, unsigned int tamanhoDados) {
    Serial.print("Mensagem [");
    Serial.print(topico);
    Serial.print("] ");
    for (int i = 0; i < tamanhoDados; i++) {
        Serial.print((char)dadosSensores[i]);
    }
    Serial.println();
}

//Função para inicializar o Ubidots.
void iniciarUbidots() {
    ubidots.connectToWifi(WIFI_SSID, WIFI_PASS);
    ubidots.setCallback(callback);
    ubidots.setup();
    ubidots.reconnect();
}

//Função para publicar os dados dos sensores no Ubidots.
void publicarUbidots(float ax, float piezo, float ay, float az) {
    //Se o Ubidots não está conectado, ele é forçado a se reconectar.
    if (!ubidots.connected()){
        ubidots.reconnect();
    }

    //Se o intervalo de publicação de dados já passou, basicamente é iniciada uma nova publicação.
    if (millis() - temporizadorParaPublicacao > FREQUENCIA_DE_PUBLICACAO) {
        ubidots.add(VARIABLE_LABEL1, ax);
        ubidots.add(VARIABLE_LABEL2, piezo);
        ubidots.add(VARIABLE_LABEL3, ay);
        ubidots.add(VARIABLE_LABEL4, az);

        ubidots.publish(DEVICE_LABEL);
        temporizadorParaPublicacao = millis();
    }

}

//Função para manter a comunicação com o Ubidots via MQTT de forma contínua.
void ubidotsLoop() {
    ubidots.loop()

```
<br><br>

- Diagrama de sequência UML deste fluxo de visualização de dados, desta vez para usuário que acessam por meio de dispositivo móvel:

<div align= "center">

 <p> Figura 34 - Diagrama de Sequência Sobre a Utilização do Sistema na Visão do Piloto de Teste </p>

 ![Diagrama de Sequência 2](<../assets/DS - 2.png>)

 <p> Fonte: material produzido pelos autores (2025). </p> 
</div>

<br>

&nbsp; &nbsp; &nbsp; &nbsp;A implementação do protótipo validou a arquitetura proposta nas seções anteriores. Os casos de teste demonstraram que o sistema cumpre os requisitos de usabilidade e feedback: o comportamento do LED Vermelho mostrou-se eficaz para alertar o piloto sobre o estado operacional do dispositivo, evitando erros de operação durante a coleta. Além da garantia da integridade dos dados que estão sendo coletados, armazenados e compartilhados por meio dos protocolos mencionados nos diagramas. 

###### [Casos de teste]

&ensp; Os casos de teste tem o objetivo de validar de forma eficaz o funcionamento de soluções propostas. Nesta seção, os casos de teste foram pensados em validar de forma visual o que as personas desenvolvidas podem experienciar ao entrar em contato com a solução. Com isto, decidimos realizar casos de testes centrais pensando em como os usuários irão interagir com a solução. Portanto, no quadro abaixo, você encontra a descrição e elaboração dos casos de teste:  

<p align= "center" > Quadro 10 - Casos de Teste do Protótipo Físico do Projeto (Online) </p>

| # | Descrição | Objetivo | Pré-condição | Procedimento do teste | Resultado esperado | Observações |
|----|-------------|-----------|---------------|---------------|--------------------|-----------|
| 1 | Feedback de inicialização | O protótipo sinaliza por meio do LED vermelho para o usuário piloto de teste quando o dispositivo está pronto para ser inicializado. | O dispositivo com LCD precisa estar devidamente posicionado no carro conforme o descrito no manual de instruções, conectado a uma fonte de 5V. | O piloto de teste verifica se o LED vermelho está ativo. | O LED vermelho está ativo, demonstrado que a solução está pronta para ser configurada. | Sucesso |
| 2 | Conexão com rede Wi-Fi | O protótipo sinaliza para o usuário piloto de teste quando o dispositivo está em conexão com rede Wi-Fi para que aconteça o envio dos dados coletados durante a execução do teste. | Se o dispositivo estiver conectado a rede Wi-Fi, o LED verde se apresentará ativo. | O piloto de teste precisa estar com o dispositivo conectado a fonte de alimentação de 5V e estar próximo a rede Wi-Fi definida. | O LED está ativo | Sucesso |
| 3 | Modo Offline | O protótipo sinaliza para o usuário piloto de teste que o dispositivo não está em conexão com rede Wi-Fi. | Se o dispositivo não estiver em conexão a rede Wi-Fi, o LED verde se apresentará inativo. | O piloto de teste precisa estar com o dispositivo conectado a fonte de alimentação de 5V e estar longe da rede Wi-Fi definida. | O LED está apagado | Sucesso |
| 4 | Visualização dos dados coletados por meio da plataforma | O engenheiro de simulação visualiza e exporta os dados coletados na plataforma de visualização. | Ao findar do teste, se o dispositivo estiver conectado a rede Wi-Fi, os dados coletados serão visualizados na plataforma de visualização de dados. | O teste foi finalizado e o dispositivo está em um local de conexão de rede Wi-Fi. | Os dados foram enviados para a plataforma | Sucesso |

<p align ="center"> Fonte: material produzido pelos autores (2025). </p>
<br>

&nbsp; &nbsp; &nbsp; &nbsp;Para validação do teste, você pode acessar os seguintes links para visualizar os vídeos de cada um dos testes propostos no quadro acima: 

- Caso de teste 1 e 2: <a href ="https://drive.google.com/file/d/1tzUXLQgGDXb-oRwvr6_70QX7nAE4zWzD/view?usp=sharing">clique aqui</a>

- Caso de teste 1 e 3: <a href ="https://drive.google.com/file/d/1XB42-Vbs2pXk_Liww7MBGopIYASPyE2p/view?usp=sharing">clique aqui</a>

- Caso de teste 4: <a href ="https://drive.google.com/file/d/1V918w86WncZriNogZIEXDBEyBb32I5A0/view?usp=sharing">clique aqui</a>

<br>

&nbsp; &nbsp; &nbsp; &nbsp;Para ilustrar a plataforma de visualização de dados (mencionado no caso de teste 4), deixamos disposto abaixo uma figura de como ela se encontra ao final da sprint 4:


<p align = "center"> Figura 35 - Frontend Ubidots </p>

![visualização de dados](../assets/dashboard-V3.png)

<p align = "center"> Fonte: material produzido pelos autores (2025). </p>

&ensp;Desta forma, podemos concluir que a sequência de ações propostas nos diagramas UML nesta seção são verdadeiros e condizem com o que acontece em uma situação real. 

### 3.4.5. Protótipo Final do Projeto

&ensp; Nesta seção você está prestes a conhecer mais sobre as últimas atualizações do sistema e a versão final do protótipo da solução Barbegazi, onde foi realizada a construção da case para englobar o sistema embarcado. A seguir você encontrará as figuras sobre o resultado final. 

<p align="center">Figura 36 - Foto frontal da case.</p>

![Case 1](<../assets/foto da case.png>)

<p align="center"> Fonte: material produzido pelos autores (2025). </p>

<br>

<p align="center">Figura 37 - Foto superior da case.</p>

![foto de lado](<../assets/foto de lado da case.png>)

<p align="center"> Fonte: material produzido pelos autores (2025). </p>

&ensp; Não houve nenhuma alteração sobre a visualização de dados na plataforma Ubidots, porém ocorreram mudanças relacionadas ao fluxo de utilização da solução na visão do usuário piloto de teste. Dito isso, nós repartimos o segundo diagrama UML em três diagramas que ilustram os fluxos descritos na tabela da seção 3.4.4. A seguir, você encontrará estes diagramas, bem como a devida descrição e novamente o quadro de casos de teste elaborado. 

<p align="center"> Quadro 11 - Casos de teste elaborados na seção 3.4.4 </p>

| # | Descrição | Objetivo | Pré-condição | Procedimento do teste | Resultado esperado | Observações |
|----|-------------|-----------|---------------|---------------|--------------------|-----------|
| 1 | Feedback de inicialização | O protótipo sinaliza por meio do LED vermelho para o usuário piloto de teste quando o dispositivo está pronto para ser inicializado. | O dispositivo com LCD precisa estar devidamente posicionado no carro conforme o descrito no manual de instruções, conectado a uma fonte de 5V. | O piloto de teste verifica se o LED vermelho está ativo. | O LED vermelho está ativo, demonstrado que a solução está pronta para ser configurada. | Sucesso |
| 2 | Conexão com rede Wi-Fi | O protótipo sinaliza para o usuário piloto de teste quando o dispositivo está em conexão com rede Wi-Fi para que aconteça o envio dos dados coletados durante a execução do teste. | Se o dispositivo estiver conectado a rede Wi-Fi, o LED verde se apresentará ativo. | O piloto de teste precisa estar com o dispositivo conectado a fonte de alimentação de 5V e estar próximo a rede Wi-Fi definida. | O LED está ativo | Sucesso |
| 3 | Modo Offline | O protótipo sinaliza para o usuário piloto de teste que o dispositivo não está em conexão com rede Wi-Fi. | Se o dispositivo não estiver em conexão a rede Wi-Fi, o LED verde se apresentará inativo. | O piloto de teste precisa estar com o dispositivo conectado a fonte de alimentação de 5V e estar longe da rede Wi-Fi definida. | O LED está apagado | Sucesso |
| 4 | Visualização dos dados coletados por meio da plataforma | O engenheiro de simulação visualiza e exporta os dados coletados na plataforma de visualização. | Ao findar do teste, se o dispositivo estiver conectado a rede Wi-Fi, os dados coletados serão visualizados na plataforma de visualização de dados. | O teste foi finalizado e o dispositivo está em um local de conexão de rede Wi-Fi. | Os dados foram enviados para a plataforma | Sucesso |

<p align ="center"> Fonte: material produzido pelos autores (2025). </p>

<br>

&ensp; Na sub-seção abaixo, você encontra os diagramas referentes aos casos de teste 1, 2 e 3.

##### Diagramas de sequência UML

&ensp; O fluxo aqui descrito e diagrama a seguir falam sobre o caso de teste 1: "feedback de inicialização". 

Usuário (Piloto de teste) --> botão de iniciar: o usuário seleciona o botão de iniciar presente na case da solução.
Microcontrolador (ESP32) --> LED vermelho: ao acionar o botão de iniciar o teste, o LED vermelho é acionado.
Usuário (Piloto de teste) --> LED vermelho: o usuário percebe que o dispositivo está pronto para a seleção de pista. 

&ensp; A seguir você encontra o diagrama destinado este fluxo.

<p align="center"> Figura 37 - Diagrama de Sequência UML Caso de teste 1 </p>

![Caso de teste 1](<../assets/Caso de teste 2.png>)

<p align ="center"> Fonte: material produzido pelos autores (2025). </p>

&ensp; O fluxo aqui descrito e diagrama a seguir falam sobre o caso de teste 2: "conexão com rede Wi-Fi". Assim como o caso de teste 3 também: "modo offline"

Dispositivo IoT (Solução) --> Rede Wi-Fi: o dispositivo tenta conectar a rede Wi-Fi, por meio do protocolo MQTT.
Dispositivo IoT (Solução) --> LED verde: se o dispositivo detectar conexão com a rede Wi-Fi, o microcontrolador aciona o LED verde, sinalizando esta conexão. 

&ensp; A seguir, você encontra um diagrama UML que descreve a situação:

<p align="center"> Figura 38 - Diagrama de Sequência UML Caso de teste 2 e 3 </p>

![caso de teste 2](<../assets/Caso de teste 3.png>)

<p align ="center"> Fonte: material produzido pelos autores (2025). </p>

&ensp; Desta forma, fica-se explicito o funcionamento de cada caso de teste desenvolvido e aplicado ao projeto. Para consultar a realização dos testes novamente, por favor acesse os links disponibilizados na seção 3.4.4. 

### <a name="c6"></a> 3.4.6. Teste de Guerrilha

&ensp; Testes de guerrilha são testes de sotware e/ou hardware que acontecem sem a realização da escolha de qual público em específico testará a solução desenvolvida. Ao longo desta seção, você encontrará um relatório sobre a execução deste teste com a solução desenvolvida: Barbegazi. 

&ensp; Para a condução do teste, foram elaboradas 4 tarefas norteadoras que possuiam um total de até 5 etapas cada uma. A seguir, você encontrará um breve resumo de cada etapa, bem como uma descrição do público que participou do teste. 

###### Público participante:

&ensp; A solução foi testada por alunos do primeiro ano da rede Inteli, ainda em protoboard, então este ponto deve ser levado em consideração durante a leitura do desenvolvimento dos resultados pertinentes aos testes.  

###### Tarefa 1: Iniciar o teste 

- Descrição: imagine que você é um piloto de teste contratado pela empresa Renault, para auxiliar na etapa de coleta de dados de ruídos mecânicos, para alimentar o simulador de Squeak and Rattle. Suponha você está iniciando um teste e utilize o sistema para conseguir inicializar a coleta dos dados por meio do protótipo de solução.

- Etapas: 

1. Visualizar no monitor LCD a mensagem para inicialização do teste.
2. Apertar o botão de iniciar.
3. Visualizar a mensagem de seleção de uma opção de pista.
4. Apertar o botão de trocar de pista. 
5. Visualizar o tipo de pista que foi selecionada.
6. Apertar o botão de selecionar a pista. 

- Resumo do teste: 

&ensp; Três das quatro pessoas que participaram do teste finalizaram esta tarefa com dificuldade. O que aconteceu foi que: por não ter identificação prévia, os usuário não sabiam em quais botões apertar para iniciar o teste, trocar e selecionar o tipo de pista. Pensando no futuro, haverá a identificação dos botões ainda no painel a ser desenvolvido. 

###### Tarefa 2: Visualizar os dados no LCD 

- Descrição: suponha que você é um piloto de teste contratato pela empresa Renault, imagine que você configurou o sistema e iniciou o teste em um dos circuítos, observe se o sistema está funcionando a partir do visor LCD.

- Etapas: 

1. Verificar se os dados dos sensores aparecem no visor LCD.
2. Selecionar o botão de finalizar o teste.

- Resumo do teste: 

&ensp; Todos os quatro participantes do teste conseguiram concluir a segunda tarefa, apesar de não conseguirem finalizar o teste por conta da falta de sinalização de qual botão possuía esta funcionalidade. Assim como na conclusão da primeira tarefa, esta sinalização sobre funcionalidade do botão será implementada no case da solução. 

###### Tarefa 3: Analise de dados coletados 

- Descrição: suponha que você é o engenheiro de simulação do time da Renault responsável pelas simulações "e-line" e quer analisar os resultados dos testes realizados pelo piloto de teste. Utilize do sistema de visualização de dados para observar o que foi coletado pela solução.

- Etapas: 

1. Acessar o gráfico de aceleração.
2. Sair do gráfico de aceleração.
3. Acessar o gráfico de ruídos.
4. O usuário consegue extrair insights do gráfico de aceleração?

- Resumo do teste: 

&ensp; Esta tarefa se diz respeito a persona do(a) engenheiro(a) de simulação, onde ele acessa os dados coletados pelos sensores por meio da plataforma Ubidots. Todos os nossos participantes conseguiram visualizar bem os gráficos gerados, chegando a conclusões do que os dados coletados poderiam estar falando ao engenheiro de simulação (ex. Presença de ruídos quando o carro acelera muito). 

###### Tarefa 4: Exportar os dados 

- Descrição: suponha que você é um engenheiro de simulação e que você precisa dos dados exportados para alimentar as simulações "e-line", utilize o sistema para exportar os dados de aceleração e força para arquivos .csv e .xlsx.

- Etapas: 

1. Acesse um dos gráficos disponíveis na plataforma. 
2. Encontre a opção de exportar os dados.
3. Exporte os dados do gráfico em .xlsx.
4. Verifique se os dados foram exportados corretamente.

- Resumo do teste: 

&ensp; Esta tarefa se diz respeito a persona do(a) engenheiro(a) de simulação, onde ele exporta os dados coletados para alimentar a ferramenta de simulação de Squeak and Rattle. Durante a execução desta tarefa, apenas uma pessoa conseguiu concluir a tarefa sem problemas, enquanto duas pessoas enfrentaram dificuldades como a confirmação da exportação do arquivo (quando pedido para o envio dos dados para o emal) e uma pessoa não conseguiu identificar onde a opção de exportação do arquivo estava localizada. Desta forma, concluímos que será necessário adicionar uma seção ao manual onde indicamos como realizar tal ação. 

###### Conclusão do teste de guerrilha

&ensp; Desta forma, pudemos observar que ainda há alguns pontos de melhoria da solução antes de montá-la em uma caixa, além da necessidade de sinalização de como utilizar a plataforma de visualização de dados. Para a melhor visualização da execução do teste, gravamos alguns trechos que podem ser encontrados dentro desta pasta do Google Drive: <a href ="https://drive.google.com/drive/folders/1VFtYTk79e0i29xc2zMzn4aJW-6M7Ema1?usp=sharing">clique aqui</a>. Para visualizar a planilha com os resultados mais detalhados do teste, acesse o seguinte link: <a href ="https://docs.google.com/spreadsheets/d/1UBzCzrALRhW_4xhJwfolIFnPQa5EK8EBW8H_TJGqCEc/edit?usp=sharing">clique aqui</a>. 


## <a name="c4"></a> 4. Conclusões e Recomendações

### Conclusões

&emsp;A conclusão central sobre o dispositivo IoT Barbegazi, desenvolvido para coletar dados dos testes de Squeak and Rattle da Renault a fim de alimentar algoritmos de simulação com dados consistentes e confiáveis, destaca sua eficácia em otimizar o ciclo de desenvolvimento de novos produtos da Renault. 

&emsp;O dispositivo Barbegazi assegura à Renault uma avaliação precisa dos causadores de ruído, que permite a identificação de padrões específicos de vibração e força que geram ruídos indesejados. Isso resulta na atenuação dos riscos de falhas relacionadas a ruídos antes da produção em larga escala, o que diminui os custos de manutenção para a empresa.

&emsp;A viabilidade técnica e operacional da solução é sustentada por diversos aspectos de seu projeto e arquitetura:

1. **Componentes:**
    - O microcontrolador ESP32 possui integração com Wi-Fi e recursos de processamento que cumprem com os requisitos de performance supracitados na seção de requisitos não funcionais (RNF01, RNF02). Além disso, os testes de guerrilha demonstraram que tanto os componentes quanto a conexão Wi-Fi (rede do Inteli) funcionam de forma consistente.

2. **Consumo de Recursos:**
    - Os componentes utilizados são de baixo custo (ESP32, Acelerômetro MPU6050 e sensor Piezoelétrico) como é detalhado na Visão 4 (Mecanismos de Engenharia) e Visão 5 (Tecnologia). Além disso, a otmização do ciclo de desenvolvimento de veículos por meio da detecção antecipada de ruídos, gera, no final, menos custos de manutenção à empresa. 

3. **Facilidade de Acesso, Interpretação e Armazenamento dos dados:**
    - Os dados de aceleração e força são enviados via protocolo MQTT para a plataforma Ubidots, onde os dados são organizados e podem ser facilmente acessados e exportados pela equipe de Engenharia da Renault. Vale ressaltar que a exportação de dados é um requisito funcional do porjeto (RF10). O sistema adota uma estratégia de armazenamento duplo (local, através do cartão SD e em nuvem através do protocolo MQTT e da plataforma Ubidots) para garantir a integridade dos dados, independentemente da conectividade durante o teste, que também é um requisito funcional (RF08).

### Recomendações

&emsp;Para o sucesso contínuo do dispositivo e promover a adoção em larga escala pela Renault, as recomendações são baseadas em análise de risco e oportunidades de expansão identificadas.

1. **Garantia de Qualidade e Confiabilidade dos Dados:**
    - Devem ser implementadas validações de integridade e procedimentos de calibração no dispositivo, o que é fundamental para assegurar a confiabilidade das informações coletadas.
    - Para garantir a segurança dos dados recomenda-se implementar checagens de checksum ou validações adicionais nos dados de aceleração e força no ESP32 antes de serem empacotados e publicados no broker MQTT, minimizando o risco de corrupção de dados entre o sensor e a nuvem (Ubidots).

2. **Industrialização do Dispositivo:**
    - Aproveite a seleção inicial de componentes de baixo custo (como ESP32, acelerômetro e sensor piezoelétrico) para manter a viabilidade econômica na produção em massa. Também estabeleça parcerias para a fabricação dos módulos, assegurando a padronização e o controle de qualidade.

## <a name="c5"></a> 5. Referências

CNN Brasil. **57% dos motoristas terão um carro elétrico nos próximos 10 anos**. São Paulo: CNN Brasil, 2024. Disponível em: https://www.cnnbrasil.com.br/auto/57-dos-motoristas-terao-um-carro-eletrico-nos-proximos-10-anos/ . Acesso em: 23 out. 2025.

COOPER, Alan. **The Inmates Are Running the Asylum: Why High-Tech Products Drive Us Crazy and How to Restore the Sanity**. 2. ed. Indianapolis: Sams Publishing, 2004.

ISO25000.COM. **ISO 25010: System and Software Quality Models. [s.d.]**. Disponível em: https://iso25000.com/index.php/en/iso-25000-standards/iso-25010. Acesso em: 07 nov. 2025.

LININGTON, P. F. RM-ODP: The Architecture. ISO/IEC JTC1/SC7/WG7 Working Group on ODP, 1994.

MINUCCI, D.; PENHA, R.; GONÇALVES, M. L. A.; COSTA FILHO, J. R. da; BRANDÃO, A. C. L. **Análise de requisitos de software com foco nos stakeholders: estudo de caso de uma empresa de estrada de rodagem**. Revista Foco, Curitiba (PR), v. 17, n. 1, p. 01-13, 2024.

NAPOLEÃO, Bianca Minetto. **Matriz de Riscos (Matriz de Probabilidade e Impacto)**. [S. l.], 26 jun. 2019. Disponível em: https://ferramentasdaqualidade.org/matriz-de-riscos-matriz-de-probabilidade-e-impacto/. Acesso em: 20 out. 2025.

OSTERWALDER, Alexander; PIGNEUR, Yves; BERNARDA, Greg; SMITH, Alan. **Value Proposition Design: como criar produtos e serviços que os clientes desejam**. Rio de Janeiro: Alta Books, 2019. Tradução de Luís Fernando Tannous.

PORTER, Michael E. **Estratégia Competitiva: Técnicas para Análise de Indústrias e da Concorrência**. 7. ed. Rio de Janeiro: Elsevier, 2004. Acesso em: 23 out. 2025.

RAYMOND, K. Reference Model of Open Distributed Processing: Introduction. ISO/IEC JTC1/SC7/WG7 Working Group on ODP, 1994.

RENAULT DO BRASIL. **Renault Kardian atinge 50 mil unidades produzidas no Brasil.** [S. l.], 15 abr. 2025. Disponível em: https://www.imprensa.renault.com.br/release/item/renault-kardian-atinge-50-mil-unidades-produzidas-no-brasil?utm_source=carro.blog.br. Acesso em: 21 out. 2025.

RENAULT DO BRASIL. **Renault no Brasil: há 25 anos fazendo história e reinventando a mobilidade dos brasileiros.** [S. l., s. d.]. Disponível em: https://www.renault.com.br/renault-no-brasil.html. Acesso em: 21 out. 2025.

REUTERS. **Vendas de carros na Europa sobem 0,9% em 2024**. [S. l.], 21 jan. 2025. Disponível em: https://www.cnnbrasil.com.br/economia/macroeconomia/vendas-de-carros-na-europa-sobem-09-em-2024/. Acesso em: 23 out. 2025.

## Anexos

### Fundamentação Teórica

&emsp;Como estamos utilizando botões em nossa solução, será necessário implementar um circuito $RC$ para evitar o fenômeno de _bouncing_. O _bouncing_ ocorre pois quando pressionamos um botão, forçamos o contato entre dois condutores e quando há oscilações entre dois corpos, há energia cinética tranferida entre eles, e essa energia provoca microoscilações até os contatos se estabilizarem em posição de repouso, ou seja, até o repouso o botão "quica" muitas vezes, gerando muitos sinais muito rápidos.

&emsp;E o circuito $RC$ é um circuito com um resistor ($R$) e um capacitor ($C$) podendo ser ligados em série ou em paralelo e serve para impedir o _bouncing_ priorizando sinais mais lentos. Esta priorização ocorre porque o capacitor funciona como uma pequena bateria temporária que não carrega instantaneamente, faz isso de forma gradual e a velocidade de carga é controlada pelo resistor. A tensão ($V_C$) em qualquer instante de tempo $t$ em segundos desde o início da fase de carga é descrita pela equação:

$$
V_C(t) = V_S \times (1 - e^{-\frac{t}{\tau}})
$$

&emsp;Onde $V_S$ é a tensão máxima do capacitor e $\tau$ é a constante de tempo do circuito, o elemento principal que define o quão lento será o circuito $RC$, e seu valor é dado pela equação:

$$
\tau = R \times C
$$

&emsp;O produto da resistência pela capacitância nos dá um resultado em segundos devido às dimensões envolvidas no cálculo. A resistência $R$ é dada em Ohms ($\Omega$) que possui as dimensões $\frac{V}{A}$ e a capacitância $C$ é dada em Farad ($F$) possui as dimensões $\frac{A\times s}{V}$, por isso o produto entre as duas grandezas nos dá um resultado em segundos.

&emsp;A constante de tempo do circuito representa o tempo necessário  para que o capacitor carregue até $63,2\%$ de sua tensão total, então o valor de $\tau$ deve ser considerávelmente maior que o tempo do bouncing para que o microcontrolador "veja" a tensão no capacitor subindo suavemente, já que os sinais do bouncing serão rápidos demais para deixar o capacitor descarregar de forma significativa. Mas se o $\tau$ escolhido for muito alto, o botão parecerá atrasado para o usuário, então o valor deve ser testado e escolhido com cuidado.


### Cálculos e Montagem do Circuito
&emsp;Os cálculos de resistência de constante de tempo foram feitos sobre o seguinte circuito:

<p align="center"> Figura 36 - Diagrama do circuito</p>
<div align = "center">
   <img src="../assets/circuito.png">
</div>
<p align="center">Fonte: material produzido pelos autores (2025).</p>
<br>

&emsp;Para fazermos o cálculo da constante de tempo considerando os componentes efetivamente usados precisamos fazer os seguintes passos:
I) Calculamos a resistência equivalente do circuito com as informações que temos

$$ R_{\text{eq}} = \frac{68 \times 10^{3} \cdot R_{2}}{R_{2} + 68 \times 10^{3}} $$

II) Agora, calculamos a R2 com base na constante de tempo = 60 segundos

$$ \tau = C \cdot R_{\text{eq}} $$

$$ 60 = 2.2 \times 10^{-3} \cdot \frac{68 \times 10^{3} \cdot R_{2}}{R_{2} + 68 \times 10^{3}} $$

$$ \frac{6 \times 10}{2.2 \times 10^{-3}} = \frac{68 \times 10^{3} \cdot R_{2}}{R_{2} + 68 \times 10^{3}} $$

$$ \frac{6 \times 10^{4}}{2.2} = \frac{68 \times 10^{3} \cdot R_{2}}{R_{2} + 68 \times 10^{3}} $$

$$ 6 \times 10^{4} \cdot R_{2} + 408 \times 10^{7} = 149.6 \times 10^{3} \cdot R_{2} $$

$$ 149.6 \times 10^{3} \cdot R_{2} - 60 \times 10^{3} \cdot R_{2} = 408 \times 10^{7} $$

$$ 89.6 \times 10^{3} \cdot R_{2} = 408 \times 10^{7} $$

$$ R_{2} = \frac{408 \times 10^{7}}{89.6 \times 10^{3}} $$

$$ R_{2} \approx 45.5\,\text{k}\Omega $$

III) Testando com o resistor que temos disponível: 47KΩ

 $$R_{eq} = \frac{68*10^{3}*47*10^{3}}{47*10^{3}+68*10^{3}} $$

 $$R_{eq} ~= 27,79KΩ $$

 $$ τ = 2,2*10^{-3} * 27,79*10^{3} $$

$$ τ ~= 61,14 s $$

&emsp;Como a margem de erro é de 10 segundos e 61,14-60 < 10 podemos utilizar o resistor de 47KΩ e temos como constante de tempo experimental $\tau= 61,14$ segundos.

#### Montagem 

<p align="center"> Figura 37 - Circuito físico</p>
<img src="../assets/circuitoRC.jpg">
<p align="center">Fonte: material produzido pelos autores (2025).</p>
<br>

A montagem do circuito $RC$ foi feita utilizando os seguintes componentes:

* 1 - Resistor 47KΩ

* 1 - Resistor 68KΩ

* 1 - Capacitor 2200μF

* 3 Jumpers macho-macho

### Comparação dos Dados Experimentais e Teóricos

&emsp;A coleta foi feita analisando 20 pontos de dados igualmente espaçados no primeiro minuto, 20 pontos de dados entre o primeiro e o terceiro minuto, e 10 pontos entre o terceiro e o quinto minuto. Segue o código da coleta:

```c++
// Pinos do circuito
const int pinoCarga = 8;    
const int pinoLeitura = A0; 

// Variáveis de tempo
unsigned long tempoInicial;
float tensaoCapacitor;

void setup() {
  Serial.begin(9600);
  pinMode(pinoCarga, OUTPUT);
  digitalWrite(pinoCarga, LOW); // Começa descarregado
  delay(1000);

  Serial.println("Iniciando carregamento do capacitor...");
  digitalWrite(pinoCarga, HIGH);
  tempoInicial = millis();

  Serial.println("Tempo (s)\tTensao (V)");
}

void loop() {
  unsigned long tempoAtual = millis() - tempoInicial;
  float tempoSegundos = tempoAtual / 1000.0;

  static int etapa = 0;
  static unsigned long proximaLeitura = 0;
  static int contador = 0;

  // Define o intervalo de amostragem conforme a etapa
  unsigned long intervalo = 0;

  if (etapa == 0) {              // 0 a 1 min → 20 pontos
    intervalo = 60000UL / 20;    // 3000 ms entre cada ponto
  } else if (etapa == 1) {       // 1 a 3 min → 20 pontos
    intervalo = (120000UL) / 20; // 6000 ms entre cada ponto
  } else if (etapa == 2) {       // 3 a 5 min → 10 pontos
    intervalo = (120000UL) / 10; // 12000 ms entre cada ponto
  }

  // Faz a leitura no tempo certo
  if (millis() - tempoInicial >= proximaLeitura) {

    int leituraADC = analogRead(pinoLeitura);
    tensaoCapacitor = leituraADC * (5.0 / 1023.0);

    Serial.print(tempoSegundos, 2);
    Serial.print("\t");
    Serial.println(tensaoCapacitor, 3);

    contador++;
    proximaLeitura += intervalo;

    if ((etapa == 0 && contador == 20) ||
        (etapa == 1 && contador == 40) ||
        (etapa == 2 && contador == 50)) {

      etapa++;
    }

    // Encerra após 50 leituras
    if (contador >= 50) {
      Serial.println("Coleta finalizada!");
      while (true);
    }
  }
}

```

&emsp;Após a coleta de dados de tensão do circuito, obtivemos o seguinte gráfico de tensão por tempo (o código do gráfico se encontra no arquivo grafico.py):

<p align="center"> Figura 39 - Gráfico de Tensão (V) por Tempo (S)</p>
<img src="../assets/grafico-corrigido.png">
<p align="center">Fonte: material produzido pelos autores (2025).</p>
<br>

&emsp;Os dados experimentais são os pontos vermelhos do _scatterplot_, e os dados teóricos são representados pela curva azul descrita pela equação apresentada na seção de Fundamentação Teórica. Visualmente, é possível notar que os dados experimentais seguem a tendência da curva teórica, um crescimento muito parecido com o logístico, conforme é esperado em um processo de carga de um capacitor em um circuito $RC$.

### Conclusão e Interpretação dos Resultados

&emsp;Os resultados mostram que a tensão no capacitor aumenta progressivamente seguindo um comportamento logístico. Os dados experimentais acompanham bem a curva teórica, principalmente nos segundos iniciais da carga, e tanto a curva teórica quanto os dados experimentais tendem a se estabilizar em 5V, caracterizando o estado estável do capacitor carregado. A constante de tempo experimental $\tau=61,14s$ também se encontra bem próxima da constante teórica $\tau=60s$, estando dentro da margem de erro de $10s$. 

&emsp;No gráfico é possível notar que a curva experimental encontra-se sistemáticamente abaixo da curva teórica a partir de um certo $t$ pequeno. Esse tipo de situação sugere que componentes reais ou influências externas estão afetando o sistema. Um possível motivo para a leve imprecisão dos dados experimentais é o fato do capacitor eletrolítico não ser um isolante perfeito, resultando numa pequena corrente que "vaza" através do dielétrico do capacitor. Isso cria um divisor de tensão com o resistor de carga, fazendo com que o capacitor nunca alcance sua tensão máxima, pois parte da energia está sendo vazada, e consequentemente, fazendo com que a curva experimental fique mais baixa que a teórica.

### Links de Materiais Complementares

Arquitetura da Solução: <a href ="https://drive.google.com/file/d/1unDRJFQtDY8xlimPlI-ucusC9HI5Nf7-/view?usp=sharing">clique aqui</a>

Vídeo de explicação da arquitetura do protótipo: <a href ="https://drive.google.com/drive/folders/13j7DvF2h0nik-geBUXtoJtZ2hjYlSCG5?usp=sharing">clique aqui</a>

Link do protótipo: <a href ="https://wokwi.com/projects/445701023299408897">clique aqui</a>

#### Vídeos do Protótipo Inicial Offline

Teste 5: <a href ="https://drive.google.com/file/d/1sMWi5RLgRfV3uovfUGcQQbps9eaZZDwI/view?usp=sharing">clique aqui</a>

Teste 6: <a href ="https://drive.google.com/file/d/1y5tvqkG6vmqDjsZnMZdmrbbRGaLRRJa2/view?usp=sharing">clique aqui</a>

Teste 7: <a href ="https://drive.google.com/file/d/1s_Ssu9Fzu_9BheKNd6D02OYAVvMW3ze-/view?usp=sharing">clique aqui</a>

Teste 8: <a href ="https://drive.google.com/file/d/164J5WWgyLNXDq7s3codoY3xzPY_oGNJD/view?usp=sharing">clique aqui</a>

Teste 9: <a href ="https://drive.google.com/file/d/1gjYIFwkGVNrub01nZI7H9Tqv9-HJ8Pbv/view?usp=sharing">clique aqui</a>

Teste 10: <a href ="https://drive.google.com/file/d/1ngKACIncHmSVJegwmxZrF0bUezFh-pzb/view?usp=sharing">clique aqui</a>

Teste 11: <a href ="https://drive.google.com/file/d/1HDuJq6SMkLjXkvybAC4pj0hxGFrazq5K/view?usp=sharing">clique aqui</a>

#### Vídeos do Protótipo com MQTT e I2C

Teste 1: <a href ="https://drive.google.com/file/d/1NFqt6ItmqkQn0R1lPlvpYyRInMXPT5k2/view?usp=drive_link">clique aqui</a>

Teste 3: <a href ="https://drive.google.com/file/d/1TZN5wJH8a5yvLyBCI3qUkGYLqZiweX1G/view?usp=drive_link">clique aqui</a>

Teste 4: <a href ="https://drive.google.com/file/d/1ObHYvVgnAz8LPUNh2ib28PEkz-OBR4z5/view?usp=drive_link">clique aqui</a>

Teste 5: <a href ="https://drive.google.com/file/d/1dnzOlQDkzy-FUsMaD_QII_893Jg_msOM/view?usp=drive_link">clique aqui</a>

Teste 9: <a href ="https://drive.google.com/file/d/1zmmQgoM68qckADo5rOZp77E-jTNTfpUc/view?usp=drive_link">clique aqui</a>

#### Vídeos dos Casos de Teste

Casos de teste 1 e 2: <a href ="https://drive.google.com/file/d/1tzUXLQgGDXb-oRwvr6_70QX7nAE4zWzD/view?usp=sharing">clique aqui</a>

Casos de teste 1 e 3: <a href ="https://drive.google.com/file/d/1XB42-Vbs2pXk_Liww7MBGopIYASPyE2p/view?usp=sharing">clique aqui</a>

Caso de teste 4: <a href ="https://drive.google.com/file/d/1V918w86WncZriNogZIEXDBEyBb32I5A0/view?usp=sharing">clique aqui</a>

#### Teste de Guerrilha

Gravação do teste de guerrilha: <a href ="https://drive.google.com/drive/folders/1VFtYTk79e0i29xc2zMzn4aJW-6M7Ema1?usp=sharing">clique aqui</a>

Planilha detalhada do teste de guerrilha: <a href ="https://docs.google.com/spreadsheets/d/1UBzCzrALRhW_4xhJwfolIFnPQa5EK8EBW8H_TJGqCEc/edit?usp=sharing">clique aqui</a>


