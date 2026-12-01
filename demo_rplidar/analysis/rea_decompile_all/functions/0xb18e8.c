// rea decompile_all
// name: FUN_000b18e8
// address: 0xb18e8
// body: available
// range: 0xb18e8-0xb1c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b18e8(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *unaff_r11;
  int iVar13;
  bool bVar14;
  int local_58;
  int local_54;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  local_40 = *param_1;
  puVar11 = (undefined4 *)0x0;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_58 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_54 = 0;
  piVar12 = param_1 + -6;
  do {
    puVar6 = *(undefined4 **)(local_40 + 4);
    if (puVar6 != (undefined4 *)*param_3) {
      HintPreloadData(piVar12);
      puVar1 = *(undefined4 **)(piVar12[3] + 4);
      if ((undefined4 *)*param_3 == puVar1) goto LAB_000b1b1e;
      puVar4 = (undefined4 *)*param_2;
      iVar10 = param_2[1];
      iVar2 = (iVar10 - (int)puVar4 >> 2) * -0x45d1745d;
      iVar3 = iVar2 >> 2;
      if (iVar3 < 1) {
        puVar7 = puVar4;
        if (iVar2 == 2) {
LAB_000b1c36:
          if (puVar6 != (undefined4 *)*puVar7) {
            puVar7 = puVar7 + 0xb;
LAB_000b1b6c:
            if (puVar6 != (undefined4 *)*puVar7) {
              iVar13 = 0;
              goto LAB_000b1b78;
            }
          }
          iVar13 = (iVar10 - (int)puVar7 >> 2) * -0x45d1745d;
LAB_000b1b78:
          if (0 < iVar3) {
            unaff_r11 = (undefined4 *)*puVar4;
            goto LAB_000b19e8;
          }
LAB_000b1a46:
          if (iVar2 == 2) goto LAB_000b1c66;
          if (iVar2 != 3) {
            if (iVar2 == 1) {
LAB_000b1ba2:
              puVar6 = (undefined4 *)*puVar4;
              goto joined_r0x000b1ba6;
            }
            goto LAB_000b1a58;
          }
LAB_000b1c5c:
          if (puVar1 != (undefined4 *)*puVar4) {
            puVar4 = puVar4 + 0xb;
            goto LAB_000b1c66;
          }
          iVar2 = 3;
        }
        else {
          if (iVar2 == 3) {
LAB_000b1c2c:
            if (puVar6 != (undefined4 *)*puVar7) {
              puVar7 = puVar7 + 0xb;
              goto LAB_000b1c36;
            }
            iVar13 = 3;
            goto LAB_000b1b78;
          }
          if (iVar2 == 1) goto LAB_000b1b6c;
          if (iVar2 != 2) {
            if (iVar2 == 3) {
              iVar13 = 0;
              goto LAB_000b1c5c;
            }
            if (iVar2 == 1) {
              iVar13 = 0;
              goto LAB_000b1ba2;
            }
LAB_000b1b1e:
            local_2c = piVar12[8];
            piVar12[8] = local_38;
            piVar12[7] = local_3c;
            piVar12[6] = local_40;
            local_34 = local_58;
            local_40 = 0;
            local_3c = 0;
            local_38 = 0;
            local_30 = local_54;
            FUN_0002d9d4(&local_34);
            FUN_0002d9d4(&local_40);
            return;
          }
          iVar13 = 0;
LAB_000b1c66:
          if (puVar1 != (undefined4 *)*puVar4) {
            puVar4 = puVar4 + 0xb;
            puVar6 = (undefined4 *)*puVar4;
joined_r0x000b1ba6:
            if (puVar1 != puVar6) {
LAB_000b1a58:
              iVar2 = 0;
              goto LAB_000b1a5a;
            }
          }
LAB_000b1baa:
          iVar2 = (iVar10 - (int)puVar4 >> 2) * -0x45d1745d;
        }
      }
      else {
        unaff_r11 = (undefined4 *)*puVar4;
        if (puVar6 == unaff_r11) {
          iVar13 = iVar2;
        }
        else {
          if (puVar6 == (undefined4 *)puVar4[0xb]) {
            puVar11 = puVar4 + 0xb;
          }
          else if (puVar6 == (undefined4 *)puVar4[0x16]) {
            puVar11 = puVar4 + 0x16;
          }
          else {
            if (puVar6 != (undefined4 *)puVar4[0x21]) {
              puVar11 = puVar4;
              iVar13 = iVar3;
              while( true ) {
                iVar13 = iVar13 + -1;
                puVar7 = puVar11 + 0x2c;
                if (iVar13 == 0) break;
                if (puVar6 == (undefined4 *)puVar11[0x2c]) {
                  iVar13 = (iVar10 - (int)puVar7 >> 2) * -0x45d1745d;
                  goto LAB_000b19e8;
                }
                if (puVar6 == (undefined4 *)puVar11[0x37]) {
                  puVar11 = (undefined4 *)(iVar10 - (int)(puVar11 + 0x37));
                  iVar13 = ((int)puVar11 >> 2) * -0x45d1745d;
                  goto LAB_000b19e8;
                }
                if (puVar6 == (undefined4 *)puVar11[0x42]) {
                  puVar11 = (undefined4 *)(iVar10 - (int)(puVar11 + 0x42));
                  iVar13 = ((int)puVar11 >> 2) * -0x45d1745d;
                  goto LAB_000b19e8;
                }
                if (puVar6 == (undefined4 *)puVar11[0x4d]) {
                  puVar11 = (undefined4 *)(iVar10 - (int)(puVar11 + 0x4d));
                  iVar13 = ((int)puVar11 >> 2) * -0x45d1745d;
                  goto LAB_000b19e8;
                }
                puVar11 = puVar7;
              }
              iVar8 = (iVar10 - (int)puVar7 >> 2) * -0x45d1745d;
              if (iVar8 == 2) goto LAB_000b1c36;
              if (iVar8 == 3) goto LAB_000b1c2c;
              iVar13 = 0;
              if (iVar8 == 1) goto LAB_000b1b6c;
              goto LAB_000b19e8;
            }
            puVar11 = puVar4 + 0x21;
          }
          puVar11 = (undefined4 *)(iVar10 - (int)puVar11);
          iVar13 = ((int)puVar11 >> 2) * -0x45d1745d;
        }
LAB_000b19e8:
        if (puVar1 != unaff_r11) {
          if (puVar1 == (undefined4 *)puVar4[0xb]) {
            puVar4 = puVar4 + 0xb;
LAB_000b1b12:
            iVar3 = (iVar10 - (int)puVar4 >> 2) * -0x45d1745d;
          }
          else {
            if (puVar1 == (undefined4 *)puVar4[0x16]) {
              puVar4 = puVar4 + 0x16;
              goto LAB_000b1b12;
            }
            if (puVar1 == (undefined4 *)puVar4[0x21]) {
              puVar4 = puVar4 + 0x21;
              goto LAB_000b1b12;
            }
            do {
              puVar6 = puVar4;
              iVar3 = iVar3 + -1;
              puVar4 = puVar6 + 0x2c;
              if (iVar3 == 0) {
                iVar2 = (iVar10 - (int)puVar4 >> 2) * -0x45d1745d;
                goto LAB_000b1a46;
              }
              if (puVar1 == (undefined4 *)puVar6[0x2c]) goto LAB_000b1baa;
              if (puVar1 == (undefined4 *)puVar6[0x37]) {
                iVar3 = (iVar10 - (int)(puVar6 + 0x37) >> 2) * -0x45d1745d;
                goto LAB_000b1b1a;
              }
              if (puVar1 == (undefined4 *)puVar6[0x42]) {
                iVar3 = (iVar10 - (int)(puVar6 + 0x42) >> 2) * -0x45d1745d;
                goto LAB_000b1b1a;
              }
            } while (puVar1 != (undefined4 *)puVar6[0x4d]);
            iVar3 = (iVar10 - (int)(puVar6 + 0x4d) >> 2) * -0x45d1745d;
          }
LAB_000b1b1a:
          if (iVar3 < iVar13) goto LAB_000b1a5e;
          goto LAB_000b1b1e;
        }
      }
LAB_000b1a5a:
      if (iVar13 <= iVar2) goto LAB_000b1b1e;
    }
LAB_000b1a5e:
    puVar6 = (undefined4 *)piVar12[6];
    puVar1 = (undefined4 *)piVar12[7];
    HintPreloadData(piVar12 + 3);
    bVar14 = puVar6 != puVar1;
    if (bVar14) {
      puVar11 = puVar6;
    }
    HintPreloadData(piVar12 + 4);
    if (bVar14) {
      unaff_r11 = puVar11;
    }
    HintPreloadData(piVar12 + 5);
    piVar12[6] = piVar12[3];
    piVar12[3] = 0;
    piVar12[7] = piVar12[4];
    piVar12[4] = 0;
    piVar12[8] = piVar12[5];
    piVar12[5] = 0;
    while (bVar14) {
      puVar4 = (undefined4 *)unaff_r11[5];
      puVar11 = (undefined4 *)unaff_r11[6];
      HintPreloadData(unaff_r11 + 0x26);
      if (puVar4 != puVar11) {
        do {
          puVar7 = (undefined4 *)puVar4[8];
          puVar9 = (undefined4 *)puVar4[9];
          if (puVar7 != puVar9) {
            do {
              pvVar5 = (void *)*puVar7;
              puVar7 = puVar7 + 5;
              if (pvVar5 != (void *)0x0) {
                operator_delete(pvVar5);
              }
            } while (puVar9 != puVar7);
            puVar9 = (undefined4 *)puVar4[8];
          }
          if (puVar9 != (undefined4 *)0x0) {
            operator_delete(puVar9);
          }
          puVar4 = puVar4 + 0xb;
        } while (puVar11 != puVar4);
        puVar11 = (undefined4 *)unaff_r11[5];
      }
      if (puVar11 != (undefined4 *)0x0) {
        operator_delete(puVar11);
      }
      unaff_r11 = unaff_r11 + 8;
      bVar14 = puVar1 != unaff_r11;
    }
    if (puVar6 != (undefined4 *)0x0) {
      operator_delete(puVar6);
    }
    local_58 = piVar12[3];
    local_54 = piVar12[4];
    piVar12 = piVar12 + -3;
  } while( true );
}

