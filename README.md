# Inteli - Instituto de Tecnologia e Liderança 

<p align="center">
<a href= "https://www.inteli.edu.br/"><img src="assets/inteli.png" alt="Inteli - Instituto de Tecnologia e Liderança" border="0" width=40% height=40%></a>
</p>

<br>

# Barbegazi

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

## 📁 Estrutura de pastas

Dentre os arquivos e pastas presentes na raiz do projeto, definem-se:

- <b>assets</b>: aqui estão os arquivos relacionados a parte gráfica do projeto, ou seja, as imagens e vídeos.

- <b>documents</b>: aqui estão todos os documentos do projeto, incluindo o manual de instruções.

- <b>src</b>: todo o código fonte criado para o desenvolvimento do projeto, incluindo arquivos .cpp e .h.

- <b>README.md</b>: arquivo que serve como guia e explicação geral sobre o projeto (o mesmo que você está lendo agora).

## 🔧 Instalação

### Sistema operacional
O projeto pode ser executado em:

- Windows 10 ou superior
- macOS 10.15+
- Distribuições Linux como Ubuntu 20.04+, Debian ou CentOS

O projeto utiliza PlatformIO, compatível com todos os sistemas acima.

---
<br>

### Linguagem de programação
Este projeto foi desenvolvido utilizando a linguagem de programação C++, muito comum para projetos de sistemas embarcados.

---
<br>

### Pré-requisitos
#### 1) Instalar o Visual Studio Code
&nbsp; &nbsp; &nbsp; &nbsp;Antes de instalar o PlatformIO, é necessário possuir o Visual Studio Code instalado.

&nbsp; &nbsp; &nbsp; &nbsp;Download: <a href = "https://code.visualstudio.com/">Instale o VS Code clicando aqui</a>

<br>

#### 2) Instale o PlatformIO no VS Code
&nbsp; &nbsp; &nbsp; &nbsp;Abra o VS Code, vá até a aba Extensões, procure por PlatformIO IDE e clique em Install (figura 1).

<div align = "center">
<p>Figura 1 - PlatformIO</p>
   <img src="./assets/imagens-readme-sprint4/platformio.png"  border="0">
<p>Fonte: material produzido pelos autores (2025).</p>
</div>

&nbsp; &nbsp; &nbsp; &nbsp;As dependências de firmware (como bibliotecas) são gerenciadas automaticamente pelo PlatformIO através do arquivo platformio.ini. Desse modo, as principais bibliotecas que foram utilizadas foram:
- Adafruit MPU6050 @ 2.2.6: utilizada para realizar leituras do acelerômetro MPU6050;

- Adafruit Unified Sensor @ 1.1.14: biblioteca de abstração que padroniza a interface de sensores Adafruit;

- Adafruit BusIO @ 1.16.1: suporte à comunicação I2C/SPI necessária para sensores como o MPU6050;

- LiquidCrystal_I2C @ 1.1.4: biblioteca destinada ao controle do display LCD 16x2 via comunicação I2C.

- Ubidots MQTT for ESP32 @ 1.0: responsável pela comunicação MQTT com a plataforma Ubidots, permitindo o envio de dados do acelerômetro e do piezoelétrico usados neste projeto.

&nbsp; &nbsp; &nbsp; &nbsp;Observação: essas bibliotecas são automaticamente instaladas pelo PlatformIO ao compilar o projeto pela primeira vez.
<br>

#### 3)Instale o git 
&nbsp; &nbsp; &nbsp; &nbsp;Para obter o código-fonte do projeto, você pode cloná-lo diretamente utilizando o git (versões a partir de 2.30). Caso ainda não tenha o git instalado, baixe-o <a href = "https://git-scm.com/">clicando aqui.</a>
<br>

#### 4) Instalar os drivers do ESP32 (CH340/CP210x)
&nbsp; &nbsp; &nbsp; &nbsp;Para que o computador reconheça o ESP32 (microcontrolador usado neste projeto) corretamente, pode ser necessário instalar os drivers USB, dependendo do modelo da placa utilizada. Os drivers mais comuns são:

- Driver CH340: muito usado em placas ESP32 genéricas. <a href = "https://sparks.gogo.co.nz/ch340.html">Download</a>

- Driver CP210x (CP2102/CP2104/CP2101...): utilizado em muitas placas DevKit. <a href = "https://www.silabs.com/developers/usb-to-uart-bridge-vcp-drivers">Download</a>

 
Após instalar o driver adequado, reconecte o ESP32 ao USB para que a porta serial seja exibida no PlatformIO.
<br>

#### 5) Criar uma conta no Ubidots
&nbsp; &nbsp; &nbsp; &nbsp;O projeto envia os dados dos sensores para a plataforma Ubidots utilizando o protocolo MQTT. Para isso, é necessário configurar uma conta e obter o token de acesso.

- Crie uma conta no Ubidots: <a href="https://ubidots.com/">Clique aqui para acessar</a>  
 <br>

### Clonando o repositório
#### 1) Abra o terminal ou prompt de comando
No Windows, pode ser o PowerShell, CMD ou o terminal embutido no VS Code.

#### 2) Execute o comando abaixo:

```bash
git clone https://github.com/Inteli-College/2025-2B-T15-IN04-G01.git
```
<br>

#### 3) Acesse a pasta do projeto:
&nbsp; &nbsp; &nbsp; &nbsp;Execute o comando abaixo no terminal para abrir a pasta do projeto:

```bash
cd 2025-2B-T15-IN04-G01
```

<br>

#### 4) Abra o projeto no VS Code com PlatformIO com o seguinte comando no terminal:

```bash
code .
```
<br>

### Configurando o Ubidots
- No painel do Ubidots, acesse Devices, depois Create Device e crie um novo dispositivo (ex.: esp32-sensor).  
- Em seguida, acesse o dispositivo criado e selecione o token gerado no lado esquerdo da tela (figura 2).

<div align = "center">
<p>Figura 2 - Ubidots</p>
   <img src="./assets/imagens-readme-sprint4/ubidots.png"  border="0">
<p>Fonte: material produzido pelos autores (2025).</p>
</div>
<br>

- Substitua esta linha no src/firmware/Ubidots/Ubidots.cpp pelo seu token gerado no Ubidots:

```cpp
const char *UBIDOTS_TOKEN = "Insira seu token do Ubidots";
```
<br>

&nbsp; &nbsp; &nbsp; &nbsp;As variáveis de aceleração e vibração do piezoelétrico serão criadas automaticamente após o primeiro envio de dados do ESP32. 
<br>
<br>

### Modificando a rede WI-FI
&nbsp; &nbsp; &nbsp; &nbsp;Vá no arquivo src/firmware/Ubidots/Ubidots.cpp e coloque as suas credenciais de rede, ou seja, insira o SSID da sua rede (o nome dela) e a senha.

```cpp
//Credenciais de rede (WI-FI).
const char* WIFI_SSID = "Inteli.Iot";
const char* WIFI_PASS = "XXXXXXXXXXXXXXX";
```
<br>

### Criar o dashboard no Ubidots
&nbsp; &nbsp; &nbsp; &nbsp;Você pode visualizar as informações em tempo real criando um dashboard personalizado no Ubidots.

&nbsp; &nbsp; &nbsp; &nbsp;Siga os passos abaixo:

- Acesse o menu lateral e clique em Dashboards, depois em New Dashboard;  
- Dê um nome ao painel, por exemplo: monitoramento de vibração e aceleração;  
- Clique em Add Widget e escolha o tipo de visualização desejado (indicadores, gráficos de linha, medidores etc.);
- Em seguida, selecione a variável correspondente (ex.: acelerometro_x);
- Configure limites, cores e estilo conforme queira.

&nbsp; &nbsp; &nbsp; &nbsp;Ao finalizar, o dashboard exibirá os dados enviados pelo ESP32 em tempo real, permitindo monitoramento contínuo e análise visual dos sensores utilizados.
<br>
<br>

&nbsp; &nbsp; &nbsp; &nbsp;Link para o manual de instruções: https://docs.google.com/document/d/1NhJ3-o2fYVsUQt3EWY3GJMs-497ip54W/edit?usp=sharing&ouid=107355196202862107786&rtpof=true&sd=true

<br>


## 🗃 Histórico de lançamentos

* 0.5.0 - 19/12/2025
    * 
* 0.4.0 - 05/12/2025
    * **[sprint 4]**: desenvolvimento do manual de instruções (inclusive com possibilidade de descarte), refatoração do código, protótipo físico do projeto (online) com testes feitos com diagramas de sequência UML e estruturação da arquitetura do protótipo com diagrama de blocos.
* 0.3.0 - 19/11/2025
    * **[sprint 3]**: implementação do protocolo MQTT (via Broker), metodologia RM-ODP, desenvolvimento do circuito RC e arquitetura da solução.
* 0.2.0 - 07/11/2025
    * **[sprint 2]**: desenvolvimento do protótipo físico do projeto (offline), entendimento da jornada do usuário, criação do storyboard e elaboração requisitos não funcionais.
* 0.1.0 - 24/10/2025
    * **[sprint 1]**: documentação do domínio dos fundamentos de negócio e das personas referentes ao projeto, elaboração dos requisitos funcionais e reaização do protótipo inicial do projeto usando o simulador wokwi.

## 📋 Licença/License
<img style="height:22px!important;margin-left:3px;vertical-align:text-bottom;" src="https://mirrors.creativecommons.org/presskit/icons/cc.svg?ref=chooser-v1"><img style="height:22px!important;margin-left:3px;vertical-align:text-bottom;" src="https://mirrors.creativecommons.org/presskit/icons/by.svg?ref=chooser-v1"><p xmlns:cc="http://creativecommons.org/ns#" xmlns:dct="http://purl.org/dc/terms/"><a property="dct:title" rel="cc:attributionURL" href="https://github.com/Inteli-College/2025-2B-T15-IN04-G01.git">Barbegazi</a> by Inteli is licensed under <a href="http://creativecommons.org/licenses/by/4.0/?ref=chooser-v1" target="_blank" rel="license noopener noreferrer" style="display:inline-block;">Attribution 4.0 International</a>.</p>
