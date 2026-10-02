# Simulador de CPU (Arquitectura Von Neumann) y Memoria Principal

Este proyecto es un simulador interactivo de una CPU de 8 bits y su Memoria Principal, desarrollado en Google Sheets utilizando Google Apps Script. Modela el núcleo de procesamiento y las fases del ciclo de instrucción de la Arquitectura Von Neumann.

## Enlace al Simulador
https://docs.google.com/spreadsheets/d/13ZBPD2EFekA0eC6JKnpVndki2C8IHVJl1lsLG-PGoiA/edit?usp=sharing


## Diagrama de la Arquitectura del CPU

```mermaid
graph TD
    subgraph Memoria Principal
        RAM[RAM 00h - FFh]
    end

    subgraph Unidad de Control
        PC[PC - Contador de Programa]
        IR[IR - Registro de Instrucción]
        CU[Secuenciador / Decodificador]
    end

    subgraph Interfase de Bus
        MAR[MAR - Reg. Dirección]
        MDR[MDR - Reg. Datos]
    end

    subgraph ALU - Unidad Aritmético Lógica
        AX[AX - Acumulador]
        BX[BX - Registro General]
        FLAGS[Banderas: ZF, CF, SF]
        OP[Circuito Operacional]
    end

    PC --> MAR
    MAR --> RAM
    RAM --> MDR
    MDR --> IR
    IR --> CU
    CU --> OP
    AX --> OP
    BX --> OP
    OP --> FLAGS
    OP --> AX
