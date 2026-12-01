// rea decompile_all
// name: thunk_FUN_00204fe8
// address: 0x2053fc
// body: available
// range: 0x2053fc-0x2053ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00204fe8(int *param_1,int *param_2,int *param_3,uint *param_4,undefined4 *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *unaff_r9;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar9 = 0;
  uVar11 = *param_4;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  uStack_2c = 0;
  if (*param_3 < param_3[2]) {
    iVar9 = param_3[2] - *param_3;
  }
  uVar10 = iVar9 + uVar11 * 2;
  if (param_3[1] < param_3[3]) {
    iVar9 = param_3[3] - param_3[1];
  }
  else {
    iVar9 = 0;
  }
  puVar6 = (undefined4 *)(uVar11 * 2 + iVar9);
  puStack_58 = puVar6;
  if ((puVar6 != (undefined4 *)0x0) &&
     (FUN_00204aec(&puStack_34,puVar6), puStack_58 = puStack_34, unaff_r9 = puVar6, 0 < (int)puVar6)
     ) {
    unaff_r9 = (undefined4 *)0x0;
    do {
      puVar13 = puStack_58 + (int)unaff_r9 * 3;
      uVar14 = puVar13[1] - puStack_58[(int)unaff_r9 * 3];
      if (uVar14 < uVar10) {
        FUN_0002fdbc(puVar13,uVar10 - uVar14);
        puStack_58 = puStack_34;
      }
      else if (uVar14 != uVar10) {
        puVar13[1] = puStack_58[(int)unaff_r9 * 3] + uVar10;
      }
      unaff_r9 = (undefined4 *)((int)unaff_r9 + 1);
    } while (puVar6 != unaff_r9);
  }
  if (0 < (int)uVar11) {
    iVar9 = 0;
    uVar14 = 0;
    do {
      if (0 < (int)uVar10) {
        uVar7 = 0;
        do {
          *(undefined1 *)(*(int *)((int)puStack_58 + iVar9) + uVar7) = 0x80;
          uVar7 = uVar7 + 1;
          puStack_58 = puStack_34;
        } while (uVar10 != uVar7);
      }
      uVar14 = uVar14 + 1;
      iVar9 = iVar9 + 0xc;
    } while (uVar11 != uVar14);
  }
  puVar13 = (undefined4 *)((int)puVar6 - uVar11);
  if ((int)uVar11 < (int)puVar13) {
    uVar14 = uVar10 - uVar11;
    unaff_r9 = (undefined4 *)0x0;
    iVar9 = uVar11 * 0xc;
    do {
      if (0 < (int)uVar11) {
        uVar7 = 0;
        do {
          *(undefined1 *)(*(int *)((int)puStack_58 + iVar9) + uVar7) = 0x80;
          uVar7 = uVar7 + 1;
          puStack_58 = puStack_34;
        } while (uVar11 != uVar7);
      }
      uVar7 = uVar11;
      if ((int)uVar11 < (int)uVar14) {
        while( true ) {
          bVar1 = *(byte *)((uVar7 - uVar11) + *param_2 * (param_3[1] + (int)unaff_r9) + *param_1 +
                           *param_3);
          if (bVar1 < 0x81) {
            if ((bVar1 & 0x7f) == 0) {
              uVar5 = 0x80;
            }
            else {
              uVar5 = 0;
            }
          }
          else {
            uVar5 = 0xff;
          }
          *(undefined1 *)(*(int *)((int)puStack_58 + iVar9) + uVar7) = uVar5;
          if (uVar7 + 1 == uVar14) break;
          uVar7 = uVar7 + 1;
          puStack_58 = puStack_34;
        }
        puStack_58 = puStack_34;
      }
      if ((int)uVar14 < (int)uVar10) {
        uVar7 = uVar14;
        do {
          *(undefined1 *)(*(int *)((int)puStack_58 + iVar9) + uVar7) = 0x80;
          uVar7 = uVar7 + 1;
          puStack_58 = puStack_34;
        } while (uVar10 != uVar7);
      }
      unaff_r9 = (undefined4 *)((int)unaff_r9 + 1);
      iVar9 = iVar9 + 0xc;
    } while (unaff_r9 != (undefined4 *)((int)puVar13 - uVar11));
  }
  if ((int)puVar13 < (int)puVar6) {
    iVar9 = (int)puVar13 * 0xc;
    do {
      if (0 < (int)uVar10) {
        uVar11 = 0;
        do {
          *(undefined1 *)(*(int *)((int)puStack_58 + iVar9) + uVar11) = 0x80;
          uVar11 = uVar11 + 1;
          puStack_58 = puStack_34;
        } while (uVar10 != uVar11);
      }
      puVar13 = (undefined4 *)((int)puVar13 + 1);
      iVar9 = iVar9 + 0xc;
    } while (puVar6 != puVar13);
  }
  puStack_54 = puStack_30;
  uStack_50 = uStack_2c;
  FUN_00204e24(&puStack_4c,&puStack_58,*param_5,0,0);
  puVar3 = puStack_48;
  puVar2 = puStack_4c;
  puVar13 = puStack_54;
  puVar6 = puStack_58;
  bVar16 = puStack_58 != puStack_54;
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  if (bVar16) {
    unaff_r9 = puStack_58;
  }
  uStack_44 = 0;
  puStack_58 = puVar2;
  puStack_54 = puVar3;
  while (bVar16) {
    if ((void *)*unaff_r9 != (void *)0x0) {
      operator_delete((void *)*unaff_r9);
    }
    unaff_r9 = unaff_r9 + 3;
    bVar16 = puVar13 != unaff_r9;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  puVar6 = puStack_48;
  puVar13 = puStack_4c;
  if (puStack_4c != puStack_48) {
    do {
      if ((void *)*puVar13 != (void *)0x0) {
        operator_delete((void *)*puVar13);
      }
      puVar13 = puVar13 + 3;
    } while (puVar6 != puVar13);
    puVar6 = puStack_4c;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  FUN_00204e24(&puStack_40,&puStack_58,*param_5,0xff,0xff);
  puVar3 = puStack_3c;
  puVar2 = puStack_40;
  puVar13 = puStack_54;
  puVar6 = puStack_58;
  bVar16 = puStack_58 != puStack_54;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  if (bVar16) {
    unaff_r9 = puStack_58;
  }
  uStack_38 = 0;
  puStack_58 = puVar2;
  puStack_54 = puVar3;
  while (bVar16) {
    if ((void *)*unaff_r9 != (void *)0x0) {
      operator_delete((void *)*unaff_r9);
    }
    unaff_r9 = unaff_r9 + 3;
    bVar16 = puVar13 != unaff_r9;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  puVar13 = puStack_3c;
  puVar6 = puStack_40;
  if (puStack_40 != puStack_3c) {
    do {
      if ((void *)*puVar6 != (void *)0x0) {
        operator_delete((void *)*puVar6);
      }
      puVar6 = puVar6 + 3;
    } while (puVar13 != puVar6);
    puVar13 = puStack_40;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  FUN_00204c5c(&puStack_34,&puStack_58,*param_5);
  uStack_50 = uStack_2c;
  puVar4 = puStack_30;
  puVar3 = puStack_34;
  puVar2 = puStack_54;
  puVar13 = puStack_58;
  bVar16 = puStack_58 != puStack_54;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  if (bVar16) {
    puVar6 = puStack_58;
  }
  uStack_2c = 0;
  puStack_58 = puVar3;
  puStack_54 = puVar4;
  while (bVar16) {
    if ((void *)*puVar6 != (void *)0x0) {
      operator_delete((void *)*puVar6);
    }
    puVar6 = puVar6 + 3;
    bVar16 = puVar2 != puVar6;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  puVar6 = puStack_30;
  puVar13 = puStack_34;
  if (puStack_34 != puStack_30) {
    do {
      if ((void *)*puVar13 != (void *)0x0) {
        operator_delete((void *)*puVar13);
      }
      puVar13 = puVar13 + 3;
    } while (puVar6 != puVar13);
    puVar6 = puStack_34;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  puVar13 = puStack_54;
  iVar9 = (int)puStack_54 - (int)puStack_58;
  uVar11 = *param_4;
  puVar6 = puStack_58;
  if ((int)uVar11 < (int)((iVar9 >> 2) * -0x55555555 - uVar11)) {
    iVar12 = uVar11 * 0xc;
    uVar10 = uVar11;
    do {
      iVar8 = *(int *)((int)puStack_58 + iVar12);
      iVar15 = *(int *)((int)puStack_58 + iVar12 + 4) - iVar8;
      uVar14 = uVar10;
      if ((int)uVar10 < (int)(iVar15 - uVar10)) {
        do {
          iVar9 = *param_2 * ((uVar11 - uVar14) + param_3[1]) + *param_3 + (uVar10 - uVar14);
          if (*(char *)(*param_1 + iVar9) != '\0' && *(char *)(iVar8 + uVar10) == -0x80) {
            *(undefined1 *)(*param_1 + iVar9) = 0x80;
            iVar8 = *(int *)((int)puStack_58 + iVar12);
            uVar14 = *param_4;
            iVar15 = *(int *)((int)puStack_58 + iVar12 + 4) - iVar8;
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)(iVar15 - uVar14));
        iVar9 = (int)puStack_54 - (int)puStack_58;
      }
      uVar11 = uVar11 + 1;
      iVar12 = iVar12 + 0xc;
      uVar10 = uVar14;
    } while ((int)uVar11 < (int)((iVar9 >> 2) * -0x55555555 - uVar14));
  }
  for (; puVar6 != puVar13; puVar6 = puVar6 + 3) {
    if ((void *)*puVar6 != (void *)0x0) {
      operator_delete((void *)*puVar6);
    }
  }
  if (puStack_58 != (undefined4 *)0x0) {
    operator_delete(puStack_58);
  }
  return;
}

