// rea decompile_all
// name: FUN_0026fcd4
// address: 0x26fcd4
// body: available
// range: 0x26fcd4-0x26feab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026fcd4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  
  iVar4 = param_7[1];
  iVar7 = *param_7;
  if (iVar4 != 0) {
    if (0 < iVar7) {
      fVar16 = (float)*param_8;
      fVar15 = (float)param_8[1];
      do {
        if (iVar7 < 9) {
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
          iVar2 = param_1 + 0x1e;
          iVar5 = param_5 + 0x3c;
          do {
            iVar1 = iVar1 + 8;
            fVar9 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x1e),
                                               (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar2);
            fVar10 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x1c),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x1a),
                                                (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar5);
            fVar12 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar13 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x16),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar14 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x14),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar17 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x12),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((int)*(short *)(iVar2 + -0x10),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar19 = VectorFloatToSigned((double)(fVar15 + fVar9 * fVar16),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar5 + -0x3c) = uVar19;
            uVar19 = VectorFloatToSigned((double)(fVar15 + fVar10 * fVar16),
                                         (byte)(in_fpscr >> 0x16) & 3);
            uVar8 = VectorFloatToSigned((double)(fVar15 + fVar11 * fVar16),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar5 + -0x38) = uVar19;
            *(undefined4 *)(iVar5 + -0x34) = uVar8;
            uVar19 = VectorFloatToSigned((double)(fVar15 + fVar12 * fVar16),
                                         (byte)(in_fpscr >> 0x16) & 3);
            uVar8 = VectorFloatToSigned((double)(fVar15 + fVar13 * fVar16),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar5 + -0x30) = uVar19;
            *(undefined4 *)(iVar5 + -0x2c) = uVar8;
            uVar19 = VectorFloatToSigned((double)(fVar15 + fVar14 * fVar16),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar5 + -0x28) = uVar19;
            uVar19 = VectorFloatToSigned((double)(fVar15 + fVar17 * fVar16),
                                         (byte)(in_fpscr >> 0x16) & 3);
            uVar8 = VectorFloatToSigned((double)(fVar15 + fVar18 * fVar16),
                                        (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(iVar5 + -0x24) = uVar19;
            *(undefined4 *)(iVar5 + -0x20) = uVar8;
            iVar2 = iVar2 + 0x10;
            iVar5 = iVar5 + 0x20;
          } while (iVar1 != (iVar7 - 9U & 0xfffffff8) + 8);
        }
        puVar3 = (undefined4 *)(param_5 + iVar1 * 4);
        psVar6 = (short *)(param_1 + iVar1 * 2);
        do {
          iVar1 = iVar1 + 1;
          fVar9 = (float)VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
          uVar19 = VectorFloatToSigned((double)(fVar15 + fVar9 * fVar16),
                                       (byte)(in_fpscr >> 0x16) & 3);
          *puVar3 = uVar19;
          puVar3 = puVar3 + 1;
          psVar6 = psVar6 + 1;
        } while (iVar1 < iVar7);
        iVar4 = iVar4 + -1;
        param_1 = param_1 + (param_2 & 0xfffffffe);
        param_5 = param_5 + (param_6 & 0xfffffffc);
      } while (iVar4 != 0);
    }
  }
  return;
}

