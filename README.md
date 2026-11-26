# Llavero OLED

Llavero con pantalla OLED que muestra un mensaje o imagen personalizada. Basado en una **Seeed Studio XIAO ESP32-C3** y una **OLED 0.96" 128x64 (SSD1306, I2C)**, alimentado por una batería LiPo.

> Estado: en construcción. El mensaje final aún no está definido (el código muestra un texto de prueba).

## Materiales

| Componente | Detalle |
|---|---|
| Seeed Studio XIAO ESP32-C3 | Microcontrolador con WiFi/BLE y carga de LiPo integrada |
| OLED 0.96" 128x64 I2C | Driver SSD1306, pines GND, VCC, SCL, SDA |
| Batería LiPo 3.7V con protección | Ideal 250-400 mAh (150 mAh funciona, dura menos) |
| Interruptor deslizable SPDT | En serie con el positivo de la batería |
| Placa perforada, aro de llavero, cable fino 28-30 AWG, termocontraíble/Kapton | Armado y aislamiento |

La lista con precios y enlaces (CRCibernética, Costa Rica) está en [`docs/lista_compras.xlsx`](docs/lista_compras.xlsx).

## Conexión

| OLED | XIAO ESP32-C3 |
|---|---|
| GND | GND |
| VCC | 3V3 |
| SCL | D5 (GPIO7) |
| SDA | D4 (GPIO6) |

**Importante:** conectar VCC a 3V3, no a 5V.

## Alimentación

```
Batería (+) ──► Interruptor ──► pad BAT+ (parte de abajo del XIAO)
Batería (-) ─────────────────► pad BAT-
```

- El XIAO carga la batería por USB-C (con el interruptor en ON).
- Revisar la **polaridad** antes de soldar (algunos conectores JST vienen invertidos).
- Aislar bien la batería (Kapton o termocontraíble) y no perforarla.
- Consumo estimado: 25-40 mA con la pantalla encendida (unas 8-12 h con 300 mAh).

## Software

1. Arduino IDE: instalar el paquete de placas **esp32 (Espressif Systems)** y elegir la placa `XIAO_ESP32C3`.
2. Instalar la librería **U8g2** (olikraus).
3. Abrir `llavero-oled.ino`, seleccionar el puerto y subir.

## Pendiente

- [ ] Confirmar disponibilidad del XIAO ESP32-C3 y capacidad de la batería
- [ ] Definir el mensaje/imagen final (bitmap con image2cpp -> `imagen.h`)
- [ ] Deep sleep para mayor autonomía
- [ ] Fotos del armado
