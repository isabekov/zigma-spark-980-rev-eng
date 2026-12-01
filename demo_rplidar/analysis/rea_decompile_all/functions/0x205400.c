// rea decompile_all
// name: FUN_00205400
// address: 0x205400
// body: available
// range: 0x205400-0x2057e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205400(int *param_1,int *param_2,int *param_3,uint *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 uVar7;
  ushort *puVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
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
  
  uVar14 = *param_4;
  iVar10 = 0;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  if (*param_3 < param_3[2]) {
    iVar10 = param_3[2] - *param_3;
  }
  puVar15 = (undefined4 *)(uVar14 * 2);
  uVar13 = (int)puVar15 + iVar10;
  if (param_3[1] < param_3[3]) {
    iVar10 = param_3[3] - param_3[1];
  }
  else {
    iVar10 = 0;
  }
  iVar10 = (int)puVar15 + iVar10;
  if (iVar10 == 0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    FUN_00204aec(&local_34,iVar10);
    local_58 = local_34;
    if (0 < iVar10) {
      iVar4 = 0;
      do {
        puVar3 = local_58 + iVar4 * 3;
        uVar17 = puVar3[1] - local_58[iVar4 * 3];
        if (uVar17 < uVar13) {
          FUN_0002fdbc(puVar3,uVar13 - uVar17);
          local_58 = local_34;
        }
        else if (uVar17 != uVar13) {
          puVar3[1] = local_58[iVar4 * 3] + uVar13;
        }
        iVar4 = iVar4 + 1;
      } while (iVar10 != iVar4);
    }
  }
  if (0 < (int)uVar14) {
    iVar4 = 0;
    uVar17 = 0;
    do {
      if (0 < (int)uVar13) {
        uVar11 = 0;
        do {
          *(undefined1 *)(*(int *)((int)local_58 + iVar4) + uVar11) = 0x80;
          uVar11 = uVar11 + 1;
          local_58 = local_34;
        } while (uVar13 != uVar11);
      }
      uVar17 = uVar17 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar14 != uVar17);
  }
  iVar4 = iVar10 - uVar14;
  if ((int)uVar14 < iVar4) {
    uVar17 = uVar13 - uVar14;
    iVar18 = uVar14 * 0xc;
    puVar15 = (undefined4 *)0x0;
    do {
      if (0 < (int)uVar14) {
        uVar11 = 0;
        do {
          *(undefined1 *)(*(int *)((int)local_58 + iVar18) + uVar11) = 0x80;
          uVar11 = uVar11 + 1;
          local_58 = local_34;
        } while (uVar14 != uVar11);
      }
      uVar11 = uVar14;
      if ((int)uVar14 < (int)uVar17) {
        while( true ) {
          uVar9 = *(ushort *)
                   (*param_1 +
                   ((uVar11 - uVar14) + *param_2 * (param_3[1] + (int)puVar15) + *param_3) * 2);
          if ((uVar9 & 0x7fff) < 0x4001) {
            if ((uVar9 & 0x3fff) == 0) {
              uVar7 = 0x80;
            }
            else {
              uVar7 = 0;
            }
          }
          else {
            uVar7 = 0xff;
          }
          *(undefined1 *)(*(int *)((int)local_58 + iVar18) + uVar11) = uVar7;
          if (uVar11 + 1 == uVar17) break;
          uVar11 = uVar11 + 1;
          local_58 = local_34;
        }
        local_58 = local_34;
      }
      if ((int)uVar17 < (int)uVar13) {
        uVar11 = uVar17;
        do {
          *(undefined1 *)(*(int *)((int)local_58 + iVar18) + uVar11) = 0x80;
          uVar11 = uVar11 + 1;
          local_58 = local_34;
        } while (uVar13 != uVar11);
      }
      puVar15 = (undefined4 *)((int)puVar15 + 1);
      iVar18 = iVar18 + 0xc;
    } while ((undefined4 *)(iVar4 - uVar14) != puVar15);
  }
  if (iVar4 < iVar10) {
    iVar18 = iVar4 * 0xc;
    do {
      if (0 < (int)uVar13) {
        uVar14 = 0;
        do {
          *(undefined1 *)(*(int *)((int)local_58 + iVar18) + uVar14) = 0x80;
          uVar14 = uVar14 + 1;
          local_58 = local_34;
        } while (uVar13 != uVar14);
      }
      iVar4 = iVar4 + 1;
      iVar18 = iVar18 + 0xc;
    } while (iVar10 != iVar4);
  }
  local_54 = local_30;
  local_50 = local_2c;
  FUN_00204e24(&local_4c,&local_58,*param_5,0,0);
  puVar2 = local_48;
  puVar1 = local_4c;
  puVar12 = local_54;
  puVar3 = local_58;
  bVar19 = local_58 != local_54;
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  if (bVar19) {
    puVar15 = local_58;
  }
  local_44 = 0;
  local_58 = puVar1;
  local_54 = puVar2;
  while (bVar19) {
    if ((void *)*puVar15 != (void *)0x0) {
      operator_delete((void *)*puVar15);
    }
    puVar15 = puVar15 + 3;
    bVar19 = puVar12 != puVar15;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  puVar3 = local_48;
  puVar12 = local_4c;
  if (local_4c != local_48) {
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = puVar12 + 3;
    } while (puVar3 != puVar12);
    puVar3 = local_4c;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  FUN_00204e24(&local_40,&local_58,*param_5,0xff,0xff);
  puVar2 = local_3c;
  puVar1 = local_40;
  puVar12 = local_54;
  puVar3 = local_58;
  bVar19 = local_58 != local_54;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  if (bVar19) {
    puVar15 = local_58;
  }
  local_38 = 0;
  local_58 = puVar1;
  local_54 = puVar2;
  while (bVar19) {
    if ((void *)*puVar15 != (void *)0x0) {
      operator_delete((void *)*puVar15);
    }
    puVar15 = puVar15 + 3;
    bVar19 = puVar12 != puVar15;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  puVar3 = local_3c;
  puVar15 = local_40;
  if (local_40 != local_3c) {
    do {
      if ((void *)*puVar15 != (void *)0x0) {
        operator_delete((void *)*puVar15);
      }
      puVar15 = puVar15 + 3;
    } while (puVar3 != puVar15);
    puVar3 = local_40;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  FUN_00204c5c(&local_34,&local_58,*param_5);
  local_50 = local_2c;
  puVar2 = local_30;
  puVar1 = local_34;
  puVar12 = local_54;
  puVar3 = local_58;
  bVar19 = local_58 != local_54;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  if (bVar19) {
    puVar15 = local_58;
  }
  local_2c = 0;
  local_58 = puVar1;
  local_54 = puVar2;
  while (bVar19) {
    if ((void *)*puVar15 != (void *)0x0) {
      operator_delete((void *)*puVar15);
    }
    puVar15 = puVar15 + 3;
    bVar19 = puVar12 != puVar15;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  puVar15 = local_30;
  puVar3 = local_34;
  if (local_34 != local_30) {
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        operator_delete((void *)*puVar3);
      }
      puVar3 = puVar3 + 3;
    } while (puVar15 != puVar3);
    puVar15 = local_34;
  }
  if (puVar15 != (undefined4 *)0x0) {
    operator_delete(puVar15);
  }
  puVar15 = local_54;
  uVar14 = *param_4;
  iVar10 = ((int)local_54 - (int)local_58 >> 2) * -0x55555555 - uVar14;
  if ((int)uVar14 < iVar10) {
    iVar4 = 0;
    puVar3 = local_58 + uVar14 * 3 + 0x13;
    do {
      iVar18 = puVar3[-0x13];
      HintPreloadData(puVar3);
      iVar16 = (puVar3[-0x12] - iVar18) - uVar14;
      if ((int)uVar14 < iVar16) {
        puVar8 = (ushort *)(*param_1 + (*param_2 * (param_3[1] + iVar4) + *param_3) * 2);
        pcVar5 = (char *)(iVar18 + uVar14);
        do {
          pcVar6 = pcVar5 + 1;
          uVar9 = *puVar8 & 0x7fff;
          if ((*puVar8 & 0x7fff) != 0) {
            uVar9 = 1;
          }
          if (*pcVar5 != -0x80) {
            uVar9 = 0;
          }
          if (uVar9 != 0) {
            *puVar8 = 0x4000;
          }
          puVar8 = puVar8 + 1;
          pcVar5 = pcVar6;
        } while (pcVar6 != (char *)(iVar16 + iVar18));
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar4 != iVar10 - uVar14);
  }
  puVar3 = local_58;
  if (local_58 != local_54) {
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        operator_delete((void *)*puVar3);
      }
      puVar3 = puVar3 + 3;
    } while (puVar3 != puVar15);
    puVar15 = local_58;
  }
  if (puVar15 != (undefined4 *)0x0) {
    operator_delete(puVar15);
  }
  return;
}

