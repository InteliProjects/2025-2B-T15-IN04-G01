# Inteli - Instituto de Tecnologia e Liderança 

<p align="center">
<a href= "https://www.inteli.edu.br/"><img src="assets/inteli.png" alt="Inteli - Instituto de Tecnologia e Liderança" border="0" width=40% height=40%></a>
</p>

<br>

# Barbegazi

&nbsp; &nbsp; &nbsp; &nbsp; Vídeo de demosntração do protótipo final: https://youtu.be/a1OzWTKm4RI?si=7x0wG2aOwWLt7kqU <a href = "https://docs.google.com/document/d/1NhJ3-o2fYVsUQt3EWY3GJMs-497ip54W/edit?usp=sharing&ouid=107355196202862107786&rtpof=true&sd=true">Vídeo</a>

## OS++

## 👨‍🎓 Integrantes: 
- <a href="https://www.linkedin.com/in/alessandra-ns-sena?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=android_app">Alessandra Nascimento Santos Sena</a>
- <a href="https://www.linkedin.com/in/isabela-pe%C3%A7anha-27b91a356/">Isabela Rosati Peçanha</a>
- <a href="https://www.linkedin.com/in/luana-de-jesus-lima/">Luana de Jesus Lima</a> 
- <a href="https://www.linkedin.com/in/luizhinuy/">Luiz Felipe Paravatti Maciel Hinuy</a> 
- <a href="https://www.linkedin.com/in/mariana-pereira-de-souza1/">Mariana Pereira de Souza</a>
- <a href="https://www.linkedin.com/in/paulo-vitor-barros-de-almeida/">Paulo Vitor Barros de Almeida</a> 
- <a href="https://www.linkedin.com/in/sarah-araujo-duarte?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=ios_app">Sarah Araujo Duarte</a>

## 👩‍🏫 Professores:
### Orientador(a) 
- <a href="https://www.linkedin.com/in/profclaudioandre/">Cláudio Fernando André</a>
### Instrutores
- <a href="https://www.linkedin.com/in/anacristinadossantos/">Ana Cristina dos Santos</a>
- <a href="https://www.linkedin.com/in/andregodoichiovato/">André Godoi Chiovato</a>
- <a href="https://www.linkedin.com/in/bruna-mayer/">Bruna Mayer Costa</a> 
- <a href="https://www.linkedin.com/in/geraldo-magela-severino-vasconcelos-22b1b220/">Geraldo Magela Severino Vasconcelos</a> 
- <a href="https://www.linkedin.com/in/rafael-jacomossi-6135b0a1/">Rafael Ricardo Jacomossi</a> 

## 📜 Descrição

&nbsp; &nbsp; &nbsp; &nbsp;Em linhas gerais, este projeto consiste em uma solução IoT (Internet of Things) direcionada à empresa automotiva Renault. Tal proposta visa adquirir dados dinâmicos (como aceleração e força) dos veículos da marca francesa (por meio de sensores piezoelétricos e acelerômetros) e transmiti-los a uma plataforma as a service, a fim de entender com profundidade a relação entre esses dados e ruídos que surgem nos carros da companhia em diferentes perfis de pista (asfaltada, rural etc). Nesse sentido, busca-se obter uma base de dados robusta por intermédio desse sistema embarcado, com o objetivo de tornar as simulações virtuais de teste de ruídos Squeak and Rattle (já realizadas pela Renault) mais precisas, aproximando virtual do real e eliminando esses ruídos antes mesmo da produção em larga escala dos carros testados. Portanto, a partir da eliminação desses ruídos, a Renault possibilitará uma melhor experiência de usuário aos seus clientes finais, uma vez que esse é um dos principais tópicos de reclamação deles no que tange aos veículos da marca.

&nbsp; &nbsp; &nbsp; &nbsp;Link do vídeo demonstrativo: <a href = "">a ser adicionado na sprint 5</a>.

## 📁 Estrutura de Pastas
&nbsp; &nbsp; &nbsp; &nbsp;Dentre os arquivos e pastas presentes na raiz do projeto, definem-se:

- assets: aqui estão os arquivos relacionados a parte gráfica do projeto, ou seja, as imagens e vídeos que os representam.

- documents: aqui estão todos os documentos do projeto, incluindo o manual de instruções e a pasta other (que possui guia-de-instalacao.md).

- src: Todo o código fonte criado para o desenvolvimento do projeto, incluindo firmware e código do circuito RC.

- README.md: arquivo que serve como guia e explicação geral sobre o projeto (o mesmo que você está lendo agora).

<br>

```
├── assets/                     # Imagens utilizadas
│
├── documents/                  # Documentação geral do projeto
│   └── other/                  # Pasta para arquivos complementares de documentação
│
├── src/
│   └── firmware/               # Código-fonte do firmware embarcado
│       └── main.cpp            # Arquivo principal do firmware
│       └── Ubidots.h
│       └── Ubidots.cpp
│       └── CartaoSD.h
│       └── CartaoSD.cpp
│       └── Led.h
│       └── Led.cpp
│       └── Lcd.h
│       └── Lcd.cpp
│   └── codigoGraficoArtefatoMatematica/ # Gráfico de circuito RC
│       └── codigo.py
│
├── .gitignore
├── README.md                   # Documentação principal do repositório
└── platformio.ini              # Configurações do PlatformIO
└── wokwi.toml                  # Arquivo para configurações da placa
└── diagram.json                # Simulação do projeto
└── desktop.ini                 # Configurações do Windows
```


## 🔧 Instalação

&nbsp; &nbsp; &nbsp; &nbsp;O guia com as instruções de instalação necessárias para o uso efetivo do projeto pode ser acessado a partir do seguinte link: <a href = "https://github.com/Inteli-College/2025-2B-T15-IN04-G01/blob/docs/ajustar-readme/documents/other/guia-de-instalacao.md">Guia de Instalação</a>

&nbsp; &nbsp; &nbsp; &nbsp;Ademais, o manual com instruções, que contém mais detalhadamente informações acerca de configurações, montagem, possíveis problemas, entre outras orientações, pode ser acessado a partir do seguinte link: <a href = "https://docs.google.com/document/d/1NhJ3-o2fYVsUQt3EWY3GJMs-497ip54W/edit?usp=sharing&ouid=107355196202862107786&rtpof=true&sd=true">Manual de Instruções</a>


## 🗃 Histórico de lançamentos

* 0.5.0 - 19/12/2025
    * **[sprint 5]**: protótipo final do projeto, código final do projeto, refino da arquitetura da solução, revisão do manual de instruções e adequação aos critérios de qualidade GITHUB.
* 0.4.0 - 05/12/2025
    * **[sprint 4]**: desenvolvimento do manual de instruções (inclusive com possibilidade de descarte), refatoração do código, protótipo físico do projeto (online) com testes feitos com diagramas de sequência UML e estruturação da arquitetura do protótipo com diagrama de blocos.
* 0.3.0 - 19/11/2025
    * **[sprint 3]**: implementação do protocolo MQTT (via Broker), metodologia RM-ODP, desenvolvimento do circuito RC e arquitetura da solução.
* 0.2.0 - 07/11/2025
    * **[sprint 2]**: desenvolvimento do protótipo físico do projeto (offline), entendimento da jornada do usuário, criação do storyboard e elaboração requisitos não funcionais.
* 0.1.0 - 24/10/2025
    * **[sprint 1]**: documentação do domínio dos fundamentos de negócio e das personas referentes ao projeto, elaboração dos requisitos funcionais e reaização do protótipo inicial do projeto usando o simulador wokwi.

## 📋 Licença/License

<img style="height:22px!important;margin-left:3px;vertical-align:text-bottom;" src="https://mirrors.creativecommons.org/presskit/icons/cc.svg?ref=chooser-v1"><img style="height:22px!important;margin-left:3px;vertical-align:text-bottom;" src="https://mirrors.creativecommons.org/presskit/icons/by.svg?ref=chooser-v1"><p xmlns:cc="http://creativecommons.org/ns#" xmlns:dct="http://purl.org/dc/terms/"><a property="dct:title" rel="cc:attributionURL" href="https://github.com/Inteli-College/2025-2B-T15-IN04-G01.git">Barbegazi</a> by <a rel="cc:attributionURL dct:creator" property="cc:attributionName" >Inteli, <a href="https://www.linkedin.com/in/alessandra-ns-sena?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=android_app">Alessandra Nascimento Santos Sena</a>, <a href="https://www.linkedin.com/in/isabela-pe%C3%A7anha-27b91a356/">Isabela Rosati Peçanha</a>, <a href="https://www.linkedin.com/in/luana-de-jesus-lima/">Luana de Jesus Lima</a>, <a href="https://www.linkedin.com/in/luizhinuy/">Luiz Felipe Paravatti Maciel Hinuy</a>, <a href="https://www.linkedin.com/in/mariana-pereira-de-souza1/">Mariana Pereira de Souza</a>, <a href="https://www.linkedin.com/in/paulo-vitor-barros-de-almeida/">Paulo Vitor Barros de Almeida</a>, <a href="https://www.linkedin.com/in/sarah-araujo-duarte?utm_source=share&utm_campaign=share_via&utm_content=profile&utm_medium=ios_app">Sarah Araujo Duarte</a> is licensed under <a href="http://creativecommons.org/licenses/by/4.0/?ref=chooser-v1" target="_blank" rel="license noopener noreferrer" style="display:inline-block;">Attribution 4.0 International</a>.</p>
