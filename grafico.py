import pandas as pd
import matplotlib.pyplot as plt

# --- Dados experimentais e teóricos ---
dados = pd.read_csv("assets/dados/dados-exp.csv")

# Criar DataFrame
df_experimental = dados.drop(['V_teo (V)'], axis=1)
df_teorico = dados.drop(['V_exp (V)'], axis=1)

# --- Plot ---
plt.figure(figsize=(9,6))
plt.scatter(df_experimental["Tempo (s)"], df_experimental["V_exp (V)"], color='red', label='Experimental', s=40)  # Pontos
plt.plot(df_teorico["Tempo (s)"], df_teorico["V_teo (V)"], color='blue', linewidth=2, label='Teórica')  # Curva

# --- Configurações do gráfico ---
plt.title("Tensão (V) no Capacitor versus Tempo (s)", fontsize=14)
plt.xlabel("Tempo (s)", fontsize=12)
plt.ylabel("Tensão (V)", fontsize=12)
plt.grid(True, linestyle="--", alpha=0.6)
plt.legend()
plt.ylim(0, 5.0)
plt.xlim(0, 300)

# --- Exibir gráfico ---
plt.show()
