// rea decompile_all
// name: FUN_0006aec8
// address: 0x6aec8
// body: available
// range: 0x6aec8-0x6b01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0006aec8(float param_1,int param_2,float *param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar11 = *(float *)(param_2 + 4);
  param_1 = fVar11 * param_1;
  fVar7 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 8) + fVar11 * *param_3),
                                      (byte)(in_fpscr >> 0x16) & 3);
  uVar1 = in_fpscr & 0xfffffff;
  if (NAN(fVar12 - param_1) || NAN(fVar7)) {
    if (0.0 <= param_1 + fVar12) {
      fVar7 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x14),(byte)(uVar1 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0xc) + fVar11 * param_3[1]),
                                          (byte)(uVar1 >> 0x16) & 3);
      if (NAN(fVar11 - param_1) || NAN(fVar7)) {
        if (0.0 <= param_1 + fVar11) {
          uVar5 = (uint)(fVar11 - param_1);
          iVar2 = *(int *)(param_2 + 0x14) + -1;
          uVar9 = (uint)(fVar12 - param_1);
          iVar4 = *(int *)(param_2 + 0x10) + -1;
          iVar8 = (int)(param_1 + fVar12);
          uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
          iVar10 = (int)(param_1 + fVar11);
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          if (iVar2 <= iVar10) {
            iVar10 = iVar2;
          }
          fVar7 = (float)VectorSignedToFloat((int)(short)uVar5,(byte)(uVar1 >> 0x16) & 3);
          if (iVar4 <= iVar8) {
            iVar8 = iVar4;
          }
          fVar6 = (float)VectorSignedToFloat((int)(short)uVar9,(byte)(uVar1 >> 0x16) & 3);
          fVar11 = (fVar7 + 0.5) - fVar11;
          if ((int)uVar5 <= iVar10) {
            iVar2 = 0;
            do {
              if ((int)uVar9 <= iVar8) {
                uVar3 = uVar9;
                fVar7 = (fVar6 + 0.5) - fVar12;
                do {
                  fVar13 = fVar7 * fVar7;
                  fVar7 = fVar7 + 1.0;
                  fVar13 = (float)VectorSignedToFloat((int)(fVar11 * fVar11 + fVar13),
                                                      (byte)(uVar1 >> 0x16) & 3);
                  if (fVar13 <= param_1 * param_1) {
                    iVar2 = iVar2 + 1;
                    *(undefined1 *)
                     (*(int *)(param_2 + 0x10) * uVar5 + *(int *)(param_2 + 0x18) + uVar3) =
                         *param_4;
                  }
                  uVar3 = uVar3 + 1;
                } while (iVar8 + 1U != uVar3);
              }
              uVar5 = uVar5 + 1;
              fVar11 = fVar11 + 1.0;
            } while (iVar10 + 1U != uVar5);
            return iVar2;
          }
        }
      }
    }
  }
  return 0;
}

