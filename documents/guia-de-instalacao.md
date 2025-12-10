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
   <img src="../assets/imagens-readme-sprint4/platformio.png"  border="0">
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
   <img src="../assets/imagens-readme-sprint4/ubidots.png"  border="0">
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
