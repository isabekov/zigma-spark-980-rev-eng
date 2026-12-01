// rea decompile_all
// name: FUN_00051354
// address: 0x51354
// body: available
// range: 0x51354-0x51507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00051354(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined1 auStack_68 [8];
  code *local_60;
  undefined1 *local_5c;
  int *local_58 [2];
  code *local_50;
  undefined1 *local_4c;
  
  if (0 < *(int *)(param_3 + 4)) {
    iVar6 = param_3 + 0x20;
    iVar7 = 0;
    do {
      fVar11 = *(float *)(param_2 + 0x3c);
      fVar9 = *(float *)(param_2 + 0x30);
      fVar12 = *(float *)(iVar6 + -0x14);
      fVar10 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3
                                         );
      HintPreloadData(iVar6);
      fVar8 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                         (byte)(in_fpscr >> 0x16) & 3);
      lVar1 = lroundf(fVar8 - -*(float *)(iVar6 + -0x18) / fVar11);
      fVar8 = (float)VectorSignedToFloat((int)(fVar10 - fVar9),(byte)(in_fpscr >> 0x16) & 3);
      lVar2 = lroundf(fVar8 - fVar12 / fVar11);
      fVar11 = *(float *)(param_2 + 0x3c);
      fVar9 = *(float *)(param_2 + 0x30);
      fVar12 = *(float *)(iVar6 + -0xc);
      fVar10 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar8 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                         (byte)(in_fpscr >> 0x16) & 3);
      lVar3 = lroundf(fVar8 - -*(float *)(iVar6 + -0x10) / fVar11);
      fVar8 = (float)VectorSignedToFloat((int)(fVar10 - fVar9),(byte)(in_fpscr >> 0x16) & 3);
      lVar4 = lroundf(fVar8 - fVar12 / fVar11);
      fVar11 = (float)VectorSignedToFloat(lVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_60 = FUN_0004f7a4 + 1;
      fVar9 = (float)VectorSignedToFloat(lVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat(lVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat(lVar2,(byte)(in_fpscr >> 0x16) & 3);
      local_7c = *(undefined4 *)(param_2 + 0x34);
      local_78 = *(undefined4 *)(param_2 + 0x38);
      local_5c = &LAB_0004f798_1;
      local_50 = (code *)0x0;
      local_74 = local_7c;
      local_70 = &local_7c;
      local_6c = &local_78;
      local_58[0] = operator_new(0x10);
      *local_58[0] = (int)&local_70;
      local_58[0][2] = (int)&local_74;
      local_58[0][1] = param_2;
      local_58[0][3] = (int)auStack_68;
      local_4c = &LAB_0004f814_1;
      local_50 = FUN_0004f9f0 + 1;
      iVar5 = FUN_0004fb30((int)fVar11,(int)fVar8,(int)fVar9,(int)fVar10,local_58);
      if (local_50 != (code *)0x0) {
        (*local_50)(local_58,local_58,3);
      }
      if (local_60 != (code *)0x0) {
        (*local_60)(auStack_68,auStack_68,3);
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar7 < *(int *)(param_3 + 4));
  }
  return 0;
}

