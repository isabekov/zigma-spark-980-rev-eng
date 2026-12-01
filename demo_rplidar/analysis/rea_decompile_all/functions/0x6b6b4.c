// rea decompile_all
// name: FUN_0006b6b4
// address: 0x6b6b4
// body: available
// range: 0x6b6b4-0x6b817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0006b6b4(float param_1,int param_2,float *param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar13 = *(float *)(param_2 + 4);
  param_1 = fVar13 * param_1;
  fVar9 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 8) + fVar13 * *param_3),
                                      (byte)(in_fpscr >> 0x16) & 3);
  uVar1 = in_fpscr & 0xfffffff;
  if (NAN(fVar14 - param_1) || NAN(fVar9)) {
    if (0.0 <= param_1 + fVar14) {
      fVar9 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x14),(byte)(uVar1 >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0xc) + fVar13 * param_3[1]),
                                          (byte)(uVar1 >> 0x16) & 3);
      if (NAN(fVar13 - param_1) || NAN(fVar9)) {
        if (0.0 <= param_1 + fVar13) {
          uVar7 = (uint)(fVar13 - param_1);
          iVar4 = *(int *)(param_2 + 0x14) + -1;
          uVar11 = (uint)(fVar14 - param_1);
          iVar2 = *(int *)(param_2 + 0x10) + -1;
          iVar10 = (int)(param_1 + fVar14);
          uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
          iVar12 = (int)(param_1 + fVar13);
          uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
          if (iVar4 <= iVar12) {
            iVar12 = iVar4;
          }
          fVar9 = (float)VectorSignedToFloat((int)(short)uVar7,(byte)(uVar1 >> 0x16) & 3);
          if (iVar2 <= iVar10) {
            iVar10 = iVar2;
          }
          fVar8 = (float)VectorSignedToFloat((int)(short)uVar11,(byte)(uVar1 >> 0x16) & 3);
          fVar13 = (fVar9 + 0.5) - fVar13;
          if ((int)uVar7 <= iVar12) {
            iVar2 = 0;
            do {
              if ((int)uVar11 <= iVar10) {
                uVar3 = uVar11;
                fVar9 = (fVar8 + 0.5) - fVar14;
                do {
                  fVar15 = fVar9 * fVar9;
                  fVar9 = fVar9 + 1.0;
                  fVar15 = (float)VectorSignedToFloat((int)(fVar13 * fVar13 + fVar15),
                                                      (byte)(uVar1 >> 0x16) & 3);
                  if (fVar15 <= param_1 * param_1) {
                    iVar2 = iVar2 + 1;
                    bVar5 = *param_4;
                    iVar4 = *(int *)(param_2 + 0x10) * uVar7 + uVar3;
                    bVar6 = (*(byte *)(*(int *)(param_2 + 0x18) + iVar4) & bVar5) == 0;
                    if (bVar6) {
                      bVar5 = param_4[1];
                    }
                    if (bVar6) {
                      *(byte *)(*(int *)(param_2 + 0x18) + iVar4) = bVar5;
                    }
                  }
                  uVar3 = uVar3 + 1;
                } while (iVar10 + 1U != uVar3);
              }
              uVar7 = uVar7 + 1;
              fVar13 = fVar13 + 1.0;
            } while (iVar12 + 1U != uVar7);
            return iVar2;
          }
        }
      }
    }
  }
  return 0;
}

