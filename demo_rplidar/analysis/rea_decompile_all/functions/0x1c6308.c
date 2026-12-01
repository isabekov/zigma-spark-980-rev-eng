// rea decompile_all
// name: FUN_001c6308
// address: 0x1c6308
// body: available
// range: 0x1c6308-0x1c652f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c6308(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  int local_3c;
  undefined4 *local_34;
  int local_30;
  
  if (*(int *)param_1[6] << 0xf < 0) {
    dVar18 = *(double *)(*param_1 + 0x80);
    goto LAB_001c6320;
  }
  local_34 = (undefined4 *)*param_4;
  local_30 = param_4[1];
  FUN_001c5c98(&local_40,param_1,param_2,param_3,&local_34);
  if ((char)param_1[0x11] == '\0') {
    local_48 = *param_4;
    local_44 = param_4[1];
    FUN_001c5c98(&local_34,param_1,param_2,param_3,&local_48);
    iVar8 = local_30 - (int)local_34 >> 3;
    if (iVar8 < 1) {
      dVar18 = (double)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar8 = (int)(longlong)(0.0 / dVar18);
      param_1[0xf] = iVar8;
      param_1[0x10] = iVar8;
      iVar6 = iVar8;
      if (local_34 == (undefined4 *)0x0) goto LAB_001c635a;
    }
    else {
      dVar9 = 0.0;
      dVar18 = dVar9;
      if (iVar8 < 5) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        puVar4 = local_34;
        do {
          iVar6 = iVar6 + 4;
          dVar10 = (double)VectorSignedToFloat(puVar4[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat(puVar4[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat(puVar4[4],(byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(puVar4[6],(byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(puVar4 + 0x27);
          dVar14 = (double)VectorSignedToFloat(puVar4[5],(byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(puVar4[7],(byte)(in_fpscr >> 0x16) & 3);
          dVar9 = dVar15 + dVar12 + dVar11 + dVar16 + dVar9;
          dVar18 = dVar17 + dVar14 + dVar13 + dVar10 + dVar18;
          puVar4 = puVar4 + 8;
        } while ((iVar8 - 5U & 0xfffffffc) + 4 != iVar6);
      }
      puVar4 = local_34 + iVar6 * 2;
      do {
        iVar3 = iVar6 * 2;
        iVar6 = iVar6 + 1;
        puVar1 = puVar4 + 1;
        puVar4 = puVar4 + 2;
        dVar10 = (double)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar16 = (double)VectorSignedToFloat(local_34[iVar3],(byte)(in_fpscr >> 0x16) & 3);
        dVar18 = dVar18 + dVar10;
        dVar9 = dVar9 + dVar16;
      } while (iVar6 < iVar8);
      *(undefined1 *)(param_1 + 0x11) = 1;
      dVar16 = (double)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = (int)(longlong)(dVar9 / dVar16);
      iVar6 = (int)(longlong)(dVar18 / dVar16);
      param_1[0xf] = iVar8;
      param_1[0x10] = iVar6;
    }
    operator_delete(local_34);
  }
  else {
    iVar8 = param_1[0xf];
    iVar6 = param_1[0x10];
  }
LAB_001c635a:
  dVar18 = 0.0;
  iVar3 = local_3c - (int)local_40;
  iVar5 = iVar3 >> 3;
  pvVar2 = local_40;
  if (0 < iVar5) {
    iVar7 = 0;
    do {
      dVar9 = (double)VectorSignedToFloat(*(int *)((int)pvVar2 + iVar7 * 8) - iVar8,
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)VectorSignedToFloat(*(int *)((int)pvVar2 + iVar7 * 8 + 4) - iVar6,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar9 = dVar9 * dVar9 + dVar16 * dVar16;
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar9 < 0.0) {
        sqrt(dVar9);
        iVar3 = local_3c - (int)local_40;
        pvVar2 = local_40;
      }
      iVar5 = iVar3 >> 3;
      iVar7 = iVar7 + 1;
      dVar18 = dVar18 + SQRT(dVar9);
    } while (iVar7 < iVar5);
  }
  dVar9 = (double)VectorUnsignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  iVar8 = *param_1;
  dVar18 = dVar18 / dVar9;
  *(uint *)param_1[6] = *(uint *)param_1[6] | 0x10000;
  *(double *)(iVar8 + 0x80) = dVar18;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
    return SUB84(dVar18,0);
  }
LAB_001c6320:
  return SUB84(dVar18,0);
}

