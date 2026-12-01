// rea decompile_all
// name: FUN_00204fe8
// address: 0x204fe8
// body: available
// range: 0x204fe8-0x2053e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204fe8(int *param_1,int *param_2,int *param_3,uint *param_4,undefined4 *param_5)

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
  undefined4 *unaff_r9;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  iVar9 = 0;
  uVar11 = *param_4;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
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
  local_58 = puVar6;
  if ((puVar6 != (undefined4 *)0x0) &&
     (FUN_00204aec(&local_34,puVar6), local_58 = local_34, unaff_r9 = puVar6, 0 < (int)puVar6)) {
    unaff_r9 = (undefined4 *)0x0;
    do {
      puVar13 = local_58 + (int)unaff_r9 * 3;
      uVar14 = puVar13[1] - local_58[(int)unaff_r9 * 3];
      if (uVar14 < uVar10) {
        FUN_0002fdbc(puVar13,uVar10 - uVar14);
        local_58 = local_34;
      }
      else if (uVar14 != uVar10) {
        puVar13[1] = local_58[(int)unaff_r9 * 3] + uVar10;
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
          *(undefined1 *)(*(int *)((int)local_58 + iVar9) + uVar7) = 0x80;
          uVar7 = uVar7 + 1;
          local_58 = local_34;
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
          *(undefined1 *)(*(int *)((int)local_58 + iVar9) + uVar7) = 0x80;
          uVar7 = uVar7 + 1;
          local_58 = local_34;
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
          *(undefined1 *)(*(int *)((int)local_58 + iVar9) + uVar7) = uVar5;
          if (uVar7 + 1 == uVar14) break;
          uVar7 = uVar7 + 1;
          local_58 = local_34;
        }
        local_58 = local_34;
      }
      if ((int)uVar14 < (int)uVar10) {
        uVar7 = uVar14;
        do {
          *(undefined1 *)(*(int *)((int)local_58 + iVar9) + uVar7) = 0x80;
          uVar7 = uVar7 + 1;
          local_58 = local_34;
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
          *(undefined1 *)(*(int *)((int)local_58 + iVar9) + uVar11) = 0x80;
          uVar11 = uVar11 + 1;
          local_58 = local_34;
        } while (uVar10 != uVar11);
      }
      puVar13 = (undefined4 *)((int)puVar13 + 1);
      iVar9 = iVar9 + 0xc;
    } while (puVar6 != puVar13);
  }
  local_54 = local_30;
  local_50 = local_2c;
  FUN_00204e24(&local_4c,&local_58,*param_5,0,0);
  puVar3 = local_48;
  puVar2 = local_4c;
  puVar13 = local_54;
  puVar6 = local_58;
  bVar16 = local_58 != local_54;
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  if (bVar16) {
    unaff_r9 = local_58;
  }
  local_44 = 0;
  local_58 = puVar2;
  local_54 = puVar3;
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
  puVar6 = local_48;
  puVar13 = local_4c;
  if (local_4c != local_48) {
    do {
      if ((void *)*puVar13 != (void *)0x0) {
        operator_delete((void *)*puVar13);
      }
      puVar13 = puVar13 + 3;
    } while (puVar6 != puVar13);
    puVar6 = local_4c;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  FUN_00204e24(&local_40,&local_58,*param_5,0xff,0xff);
  puVar3 = local_3c;
  puVar2 = local_40;
  puVar13 = local_54;
  puVar6 = local_58;
  bVar16 = local_58 != local_54;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  if (bVar16) {
    unaff_r9 = local_58;
  }
  local_38 = 0;
  local_58 = puVar2;
  local_54 = puVar3;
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
  puVar13 = local_3c;
  puVar6 = local_40;
  if (local_40 != local_3c) {
    do {
      if ((void *)*puVar6 != (void *)0x0) {
        operator_delete((void *)*puVar6);
      }
      puVar6 = puVar6 + 3;
    } while (puVar13 != puVar6);
    puVar13 = local_40;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  FUN_00204c5c(&local_34,&local_58,*param_5);
  local_50 = local_2c;
  puVar4 = local_30;
  puVar3 = local_34;
  puVar2 = local_54;
  puVar13 = local_58;
  bVar16 = local_58 != local_54;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  if (bVar16) {
    puVar6 = local_58;
  }
  local_2c = 0;
  local_58 = puVar3;
  local_54 = puVar4;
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
  puVar6 = local_30;
  puVar13 = local_34;
  if (local_34 != local_30) {
    do {
      if ((void *)*puVar13 != (void *)0x0) {
        operator_delete((void *)*puVar13);
      }
      puVar13 = puVar13 + 3;
    } while (puVar6 != puVar13);
    puVar6 = local_34;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  puVar13 = local_54;
  iVar9 = (int)local_54 - (int)local_58;
  uVar11 = *param_4;
  puVar6 = local_58;
  if ((int)uVar11 < (int)((iVar9 >> 2) * -0x55555555 - uVar11)) {
    iVar12 = uVar11 * 0xc;
    uVar10 = uVar11;
    do {
      iVar8 = *(int *)((int)local_58 + iVar12);
      iVar15 = *(int *)((int)local_58 + iVar12 + 4) - iVar8;
      uVar14 = uVar10;
      if ((int)uVar10 < (int)(iVar15 - uVar10)) {
        do {
          iVar9 = *param_2 * ((uVar11 - uVar14) + param_3[1]) + *param_3 + (uVar10 - uVar14);
          if (*(char *)(*param_1 + iVar9) != '\0' && *(char *)(iVar8 + uVar10) == -0x80) {
            *(undefined1 *)(*param_1 + iVar9) = 0x80;
            iVar8 = *(int *)((int)local_58 + iVar12);
            uVar14 = *param_4;
            iVar15 = *(int *)((int)local_58 + iVar12 + 4) - iVar8;
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)(iVar15 - uVar14));
        iVar9 = (int)local_54 - (int)local_58;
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
  if (local_58 != (undefined4 *)0x0) {
    operator_delete(local_58);
  }
  return;
}

