// rea decompile_all
// name: FUN_002c20b0
// address: 0x2c20b0
// body: available
// range: 0x2c20b0-0x2c226f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c20b0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                 int param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  int local_58;
  int local_54;
  
  dVar10 = (double)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar11 = (double)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = (double)VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar13 = (double)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
  if (param_3 < 0) {
    do {
      param_3 = param_3 + 0x168;
    } while (param_3 < 0);
  }
  else {
    for (; 0x168 < param_3; param_3 = param_3 + -0x168) {
    }
  }
  if (param_5 < param_4) {
    iVar6 = param_4;
  }
  else {
    iVar6 = param_5;
    param_5 = param_4;
  }
  iVar2 = param_5;
  if (param_5 < 0) {
    do {
      iVar2 = iVar2 + 0x168;
      iVar7 = (iVar2 + iVar6) - param_5;
    } while (iVar2 < 0);
  }
  else {
    iVar7 = iVar6;
  }
  iVar6 = iVar7;
  if (iVar7 < 0x169) {
    iVar5 = iVar2;
  }
  else {
    do {
      iVar6 = iVar6 + -0x168;
      iVar5 = (iVar2 + iVar6) - iVar7;
    } while (0x168 < iVar6);
  }
  iVar2 = iVar6 - iVar5;
  piVar3 = (int *)*param_7;
  if (0x168 < iVar2) {
    iVar6 = 0x168;
  }
  fVar8 = (float)(&DAT_003f5154)[param_3];
  if (0x168 < iVar2) {
    iVar5 = 0;
  }
  fVar9 = (float)(&DAT_003f5154)[0x1c2 - param_3];
  piVar1 = (int *)param_7[1];
  if ((uint)(param_7[1] - (int)piVar3) >> 3 != 0) {
    param_7[1] = (int)piVar3;
    piVar1 = piVar3;
  }
  if (iVar5 < iVar6 + param_6) {
    iVar2 = -0x80000000;
    iVar7 = -0x80000000;
    do {
      iVar4 = iVar6;
      if (iVar5 <= iVar6) {
        iVar4 = iVar5;
      }
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x168;
      }
      local_58 = VectorFloatToSigned((dVar12 + (double)(float)(&DAT_003f5154)[0x1c2 - iVar4] *
                                               dVar10 * (double)fVar9) -
                                     (double)(float)(&DAT_003f5154)[iVar4] * dVar11 * (double)fVar8,
                                     (byte)(in_fpscr >> 0x16) & 3);
      local_54 = VectorFloatToSigned(dVar13 + (double)(float)(&DAT_003f5154)[0x1c2 - iVar4] * dVar10
                                              * (double)fVar8 +
                                     (double)(float)(&DAT_003f5154)[iVar4] * dVar11 * (double)fVar9,
                                     (byte)(in_fpscr >> 0x16) & 3);
      if (local_58 != iVar2 || local_54 != iVar7) {
        if ((int *)param_7[2] == piVar1) {
          FUN_0012e7c0(param_7,&local_58);
          piVar1 = (int *)param_7[1];
          iVar2 = local_58;
          iVar7 = local_54;
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_58;
            piVar1[1] = local_54;
          }
          piVar1 = piVar1 + 2;
          param_7[1] = (int)piVar1;
          iVar2 = local_58;
          iVar7 = local_54;
        }
      }
      iVar5 = iVar5 + param_6;
    } while (iVar5 < iVar6 + param_6);
    piVar3 = (int *)*param_7;
    if ((int)piVar1 - (int)piVar3 >> 3 == 1) {
      if ((int *)param_7[2] != piVar1) {
        if (piVar1 != (int *)0x0) {
          iVar6 = piVar3[1];
          *piVar1 = *piVar3;
          piVar1[1] = iVar6;
        }
        param_7[1] = (int)(piVar1 + 2);
        return;
      }
      FUN_0012e7c0(param_7);
    }
  }
  return;
}

