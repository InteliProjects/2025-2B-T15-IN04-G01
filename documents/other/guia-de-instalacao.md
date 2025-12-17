## 🔧 Instalação

### 🖥️ Sistema Operacional
O projeto pode ser executado em:

- **Windows 10+**
- **macOS 10.15+**
- **Linux** (Ubuntu 20.04+, Debian, CentOS)

> O projeto utiliza **PlatformIO**, compatível com todos os sistemas acima.

---

### 💻 Linguagem de Programação
Este projeto foi desenvolvido utilizando **C++**, linguagem amplamente utilizada em sistemas embarcados.

---

### 📦 Pré-requisitos

#### 1) Instalar o Visual Studio Code
Antes de instalar o PlatformIO, é necessário possuir o Visual Studio Code.

🔗 **Download:** https://code.visualstudio.com/

---

#### 2) Instalar o PlatformIO no VS Code
Abra o VS Code, vá até **Extensões**, procure por **PlatformIO IDE** e clique em *Install*.

<div align="center">
  <p><strong>Figura 1 – PlatformIO</strong></p>
  <img src="../assets/imagens-readme-sprint4/platformio.png">
  <p><em>Fonte: material produzido pelos autores (2025).</em></p>
</div>

As dependências de firmware são gerenciadas automaticamente pelo arquivo `platformio.ini`.

Bibliotecas principais utilizadas:

- **Adafruit MPU6050 @ 2.2.6** – leitura do acelerômetro MPU6050  
- **Adafruit Unified Sensor @ 1.1.14** – abstração de sensores Adafruit  
- **Adafruit BusIO @ 1.16.1** – comunicação I2C/SPI  
- **LiquidCrystal_I2C @ 1.1.4** – controle do display LCD 16x2 via I2C  
- **Ubidots MQTT for ESP32 @ 1.0** – comunicação MQTT com Ubidots  

> As bibliotecas são instaladas automaticamente ao compilar o projeto pela primeira vez.

---

#### 3) Instalar o Git
Para obter o código-fonte, clone o repositório utilizando o **Git (2.30+)**.

🔗 Download: https://git-scm.com/

---

#### 4) Instalar os drivers do ESP32 (CH340/CP210x)
Para que o computador reconheça o ESP32, pode ser necessário instalar drivers USB.

- **CH340** – comum em placas genéricas  
  🔗 https://sparks.gogo.co.nz/ch340.html  
- **CP210x** – usado em placas DevKit  
  🔗 https://www.silabs.com/developers/usb-to-uart-bridge-vcp-drivers

Após instalar, reconecte o ESP32 para que a porta serial apareça no PlatformIO.

---

#### 5) Criar uma conta no Ubidots
O projeto envia dados via MQTT para a plataforma Ubidots. Para isso, é necessário configurar uma conta e obter o token de acesso.

Crie sua conta:  
🔗 https://ubidots.com/

---

## 📥 Clonando o Repositório

#### 1) Abra o terminal
No Windows: PowerShell, CMD ou terminal do VS Code.

#### 2) Execute:
```bash
git clone https://github.com/Inteli-College/2025-2B-T15-IN04-G01.git
```

#### 3) Acesse o diretório:
```bash
cd 2025-2B-T15-IN04-G01
```

#### 4) Abra no VS Code:
```bash
code .
```

---

## ☁️ Configurando o Ubidots

- No Ubidots: **Devices → Create Device** e crie um novo dispositivo (ex.: `esp32-sensor`).
- Em seguida, copie o **token** exibido no painel (Figura 2).

<div align="center">
  <p><strong>Figura 2 – Ubidots</strong></p>
  <img src="../assets/imagens-readme-sprint4/ubidots.png">
  <p><em>Fonte: material produzido pelos autores (2025).</em></p>
</div>

Substitua o token no arquivo `src/firmware/Ubidots/Ubidots.cpp`:

```cpp
const char *UBIDOTS_TOKEN = "Insira seu token do Ubidots";
```

As variáveis de aceleração e vibração serão criadas automaticamente após o primeiro envio de dados do ESP32.

---

## 📶 Modificando a Rede Wi-Fi

No arquivo `src/firmware/Ubidots/Ubidots.cpp`, configure o SSID e a senha:

```cpp
// Credenciais de rede (Wi-Fi)
const char* WIFI_SSID = "Inteli.Iot";
const char* WIFI_PASS = "XXXXXXXXXXXXXXX";
```

---

## 📊 Criando o Dashboard no Ubidots

Você pode visualizar dados em tempo real criando um Dashboard:

1. Menu lateral → **Dashboards → New Dashboard**  
2. Dê um nome (ex.: *Monitoramento de Vibração e Aceleração*)  
3. Clique em **Add Widget** e escolha o tipo (indicadores, gráficos, medidores etc.)  
4. Selecione a variável correspondente (ex.: `acelerometro_x`)  
5. Configure limites, cores e estilos conforme desejar  

Após finalizar, o painel exibirá os dados enviados pelo ESP32 em tempo real.

---

🔗 **Link para o manual completo:**  
https://docs.google.com/document/d/1NhJ3-o2fYVsUQt3EWY3GJMs-497ip54W/edit?usp=sharing&ouid=107355196202862107786&rtpof=true&sd=true
