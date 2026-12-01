// rea decompile_all
// name: FUN_00050e60
// address: 0x50e60
// body: available
// range: 0x50e60-0x50ff9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00050e60(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int *local_58 [2];
  code *local_50;
  undefined1 *local_4c;
  
  if (*(int *)(param_3 + 4) < 1) {
    return;
  }
  iVar5 = param_3 + 0x34;
  iVar6 = 0;
  do {
    fVar10 = *(float *)(param_2 + 0x3c);
    fVar8 = *(float *)(param_2 + 0x30);
    fVar11 = *(float *)(iVar5 + -0x28);
    fVar9 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
    HintPreloadData(iVar5);
    fVar7 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                       (byte)(in_fpscr >> 0x16) & 3);
    lVar1 = lroundf(fVar7 - -*(float *)(iVar5 + -0x2c) / fVar10);
    fVar7 = (float)VectorSignedToFloat((int)(fVar9 - fVar8),(byte)(in_fpscr >> 0x16) & 3);
    lVar2 = lroundf(fVar7 - fVar11 / fVar10);
    fVar10 = *(float *)(param_2 + 0x3c);
    fVar8 = *(float *)(param_2 + 0x30);
    fVar11 = *(float *)(iVar5 + -0x20);
    fVar9 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                       (byte)(in_fpscr >> 0x16) & 3);
    lVar3 = lroundf(fVar7 - -*(float *)(iVar5 + -0x24) / fVar10);
    fVar7 = (float)VectorSignedToFloat((int)(fVar9 - fVar8),(byte)(in_fpscr >> 0x16) & 3);
    lVar4 = lroundf(fVar7 - fVar11 / fVar10);
    fVar10 = (float)VectorSignedToFloat(lVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(lVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(lVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(lVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_64 = *(undefined4 *)(param_2 + 0x38);
    local_68 = *(undefined4 *)(param_2 + 0x34);
    local_69 = 0x40;
    local_50 = (code *)0x0;
    local_60 = &local_68;
    local_5c = &local_64;
    local_58[0] = operator_new(0x10);
    local_50 = FUN_0004fa3c + 1;
    *local_58[0] = (int)&local_60;
    local_58[0][1] = param_2 + 0xc;
    local_58[0][2] = (int)&local_68;
    local_58[0][3] = (int)&local_69;
    local_4c = &LAB_0004f7c0_1;
    FUN_0004fb30((int)fVar10,(int)fVar8,(int)fVar9,(int)fVar7,local_58);
    if (local_50 != (code *)0x0) {
      (*local_50)(local_58,local_58,3);
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x14;
  } while (iVar6 < *(int *)(param_3 + 4));
  return;
}

