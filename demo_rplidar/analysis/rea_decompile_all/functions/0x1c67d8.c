// rea decompile_all
// name: FUN_001c67d8
// address: 0x1c67d8
// body: available
// range: 0x1c67d8-0x1c6bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c67d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  void *local_c8;
  void *local_c4;
  void *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined1 auStack_b0 [20];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  int local_64;
  int local_60 [2];
  void *local_58;
  int *local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(int *)param_1[6] << 0xd < 0) {
    dVar20 = *(double *)(*param_1 + 0x90);
    goto LAB_001c67f0;
  }
  local_68 = (undefined4 *)*param_4;
  local_64 = param_4[1];
  FUN_001c5c98(&local_c8,param_1,param_2,param_3,&local_68);
  if ((char)param_1[0x11] == '\0') {
    local_9c = *param_4;
    local_98 = param_4[1];
    FUN_001c5c98(&local_68,param_1,param_2,param_3,&local_9c);
    iVar4 = local_64 - (int)local_68 >> 3;
    if (iVar4 < 1) {
      dVar20 = (double)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar4 = (int)(longlong)(0.0 / dVar20);
      param_1[0xf] = iVar4;
      param_1[0x10] = iVar4;
      if (local_68 == (undefined4 *)0x0) goto LAB_001c682c;
    }
    else {
      dVar11 = 0.0;
      dVar20 = dVar11;
      if (iVar4 < 5) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        puVar7 = local_68;
        do {
          iVar10 = iVar10 + 4;
          dVar12 = (double)VectorSignedToFloat(puVar7[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar18 = (double)VectorSignedToFloat(*puVar7,(byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat(puVar7[2],(byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(puVar7[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat(puVar7[4],(byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(puVar7[6],(byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(puVar7 + 0x27);
          dVar16 = (double)VectorSignedToFloat(puVar7[5],(byte)(in_fpscr >> 0x16) & 3);
          dVar19 = (double)VectorSignedToFloat(puVar7[7],(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = dVar17 + dVar14 + dVar13 + dVar18 + dVar11;
          dVar20 = dVar19 + dVar16 + dVar15 + dVar12 + dVar20;
          puVar7 = puVar7 + 8;
        } while ((iVar4 - 5U & 0xfffffffc) + 4 != iVar10);
      }
      puVar7 = local_68 + iVar10 * 2;
      do {
        iVar9 = iVar10 * 2;
        iVar10 = iVar10 + 1;
        puVar1 = puVar7 + 1;
        puVar7 = puVar7 + 2;
        dVar12 = (double)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar18 = (double)VectorSignedToFloat(local_68[iVar9],(byte)(in_fpscr >> 0x16) & 3);
        dVar20 = dVar20 + dVar12;
        dVar11 = dVar11 + dVar18;
      } while (iVar10 < iVar4);
      *(undefined1 *)(param_1 + 0x11) = 1;
      dVar18 = (double)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      param_1[0xf] = (int)(longlong)(dVar11 / dVar18);
      param_1[0x10] = (int)(longlong)(dVar20 / dVar18);
    }
    operator_delete(local_68);
  }
LAB_001c682c:
  local_68 = (undefined4 *)0x42ff400c;
  local_bc = (void *)0x0;
  local_60[0] = (int)local_c4 - (int)local_c8 >> 3;
  local_b8 = (undefined4 *)0x0;
  local_b4 = (undefined4 *)0x0;
  local_54 = (int *)0x0;
  local_50 = (void *)0x0;
  local_4c = (void *)0x0;
  local_44 = 0;
  local_34 = 0;
  local_38 = 0;
  local_40 = local_60;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_64 = 2;
  local_60[1] = 1;
  if (local_c4 != local_c8) {
    local_50 = local_c8;
    local_4c = local_c4;
    local_48 = local_c4;
    local_34 = 8;
    local_38 = 8;
  }
  local_58 = local_50;
  local_3c = &local_38;
  FUN_0028297c(&local_9c,&local_68);
  FUN_0035cd94(auStack_b0,&local_9c);
  if (local_54 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_54);
      iVar4 = *local_54;
      bVar2 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar2);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_68);
    }
  }
  iVar4 = 0;
  local_48 = (void *)0x0;
  local_4c = (void *)0x0;
  local_50 = (void *)0x0;
  local_58 = (void *)0x0;
  if (0 < local_64) {
    piVar5 = local_40 + -1;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_64);
  }
  local_54 = (int *)0x0;
  if (local_3c != &local_38) {
    FUN_0027f94c();
  }
  FUN_00282d50(auStack_b0,&local_88);
  if (local_b4 == local_b8) {
    FUN_001c5714(&local_bc,&local_88);
  }
  else {
    if (local_b8 != (undefined4 *)0x0) {
      local_b8[1] = local_84;
      *local_b8 = local_88;
    }
    local_b8 = local_b8 + 2;
  }
  if (local_b4 == local_b8) {
    FUN_001c5714(&local_bc,&local_80);
  }
  else {
    if (local_b8 != (undefined4 *)0x0) {
      *local_b8 = local_80;
      local_b8[1] = local_7c;
    }
    local_b8 = local_b8 + 2;
  }
  if (local_b4 == local_b8) {
    FUN_001c5714(&local_bc,&local_78);
  }
  else {
    if (local_b8 != (undefined4 *)0x0) {
      *local_b8 = local_78;
      local_b8[1] = local_74;
    }
    local_b8 = local_b8 + 2;
  }
  if (local_b4 == local_b8) {
    FUN_001c5714(&local_bc,&local_70);
  }
  else {
    if (local_b8 != (undefined4 *)0x0) {
      *local_b8 = local_70;
      local_b8[1] = local_6c;
    }
    local_b8 = local_b8 + 2;
  }
  dVar20 = 0.0;
  iVar4 = (int)local_b8 - (int)local_bc;
  pvVar3 = local_bc;
  if (7 < iVar4) {
    iVar10 = 0;
    do {
      if (iVar4 < 8) break;
      iVar9 = 0;
      do {
        pfVar6 = (float *)((int)pvVar3 + iVar10 * 8);
        pfVar8 = (float *)((int)pvVar3 + iVar9 * 8);
        dVar11 = (double)(pfVar6[1] - pfVar8[1]);
        dVar18 = (double)(*pfVar6 - *pfVar8);
        dVar11 = dVar11 * dVar11 + dVar18 * dVar18;
        if (dVar11 < 0.0) {
          sqrt(dVar11);
          pvVar3 = local_bc;
        }
        if (dVar20 < SQRT(dVar11)) {
          pfVar8 = (float *)(iVar9 * 8 + (int)pvVar3);
          pfVar6 = (float *)((int)pvVar3 + iVar10 * 8);
          dVar20 = (double)(pfVar6[1] - pfVar8[1]);
          dVar11 = (double)(*pfVar6 - *pfVar8);
          dVar11 = dVar20 * dVar20 + dVar11 * dVar11;
          dVar20 = SQRT(dVar11);
          if (dVar11 < 0.0) {
            sqrt(dVar11);
            pvVar3 = local_bc;
          }
        }
        iVar9 = iVar9 + 1;
        iVar4 = (int)local_b8 - (int)pvVar3;
      } while (iVar9 < iVar4 >> 3);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar4 >> 3);
    dVar20 = dVar20 * 0.5;
  }
  iVar4 = *param_1;
  *(uint *)param_1[6] = *(uint *)param_1[6] | 0x40000;
  *(double *)(iVar4 + 0x90) = dVar20;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
    return SUB84(dVar20,0);
  }
LAB_001c67f0:
  return SUB84(dVar20,0);
}

