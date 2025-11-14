import pandas as pd
import matplotlib.pyplot as plt

# --- Dados experimentais e teóricos ---
dados = pd.read_csv("assets/dados/dados-exp.csv")

# Criar DataFrame
df = pd.DataFrame(dados)

# --- Plot ---
plt.figure(figsize=(9,6))
plt.scatter(df["Tempo (s)"], df["V_exp (V)"], color='red', label='Experimental', s=40)  # Pontos
plt.plot(df["Tempo (s)"], df["V_teo (V)"], color='blue', linewidth=2, label='Teórica')  # Curva

# --- Configurações do gráfico ---
plt.title("Carregamento do Capacitor", fontsize=14)
plt.xlabel("Tempo (s)", fontsize=12)
plt.ylabel("Tensão (V)", fontsize=12)
plt.grid(True, linestyle="--", alpha=0.6)
plt.legend()
plt.ylim(0, 5.0)
plt.xlim(0, 300)

# --- Exibir gráfico ---
plt.show()
