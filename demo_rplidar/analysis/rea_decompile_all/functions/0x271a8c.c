// rea decompile_all
// name: FUN_00271a8c
// address: 0x271a8c
// body: available
// range: 0x271a8c-0x271c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00271a8c(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5,int param_6,int *param_7,double *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  
  iVar4 = param_7[1];
  iVar8 = *param_7;
  if (iVar4 == 0) {
    return;
  }
  fVar10 = (float)*param_8;
  fVar9 = (float)param_8[1];
  iVar6 = (iVar8 - 4U & 0xfffffffc) + 4;
  do {
    iVar4 = iVar4 + -1;
    if (iVar8 < 4) {
      iVar11 = 0;
    }
    else {
      pbVar1 = param_1;
      puVar5 = param_5;
      do {
        fVar12 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),(byte)(in_fpscr >> 0x16) & 3)
        ;
        if (iVar11 + 0x80U < 0x100) {
          uVar7 = (undefined1)iVar11;
        }
        else if (iVar11 < 1) {
          uVar7 = 0x80;
        }
        else {
          uVar7 = 0x7f;
        }
        fVar12 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
        iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),(byte)(in_fpscr >> 0x16) & 3)
        ;
        if (iVar11 + 0x80U < 0x100) {
          uVar3 = (undefined1)iVar11;
        }
        else if (iVar11 < 1) {
          uVar3 = 0x80;
        }
        else {
          uVar3 = 0x7f;
        }
        *puVar5 = uVar7;
        puVar5[1] = uVar3;
        fVar12 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
        iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),(byte)(in_fpscr >> 0x16) & 3)
        ;
        if (iVar11 + 0x80U < 0x100) {
          uVar7 = (undefined1)iVar11;
        }
        else if (iVar11 < 1) {
          uVar7 = 0x80;
        }
        else {
          uVar7 = 0x7f;
        }
        fVar12 = (float)VectorSignedToFloat((uint)pbVar1[3],(byte)(in_fpscr >> 0x16) & 3);
        iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),(byte)(in_fpscr >> 0x16) & 3)
        ;
        if (iVar11 + 0x80U < 0x100) {
          uVar3 = (undefined1)iVar11;
        }
        else if (iVar11 < 1) {
          uVar3 = 0x80;
        }
        else {
          uVar3 = 0x7f;
        }
        pbVar1 = pbVar1 + 4;
        puVar5[2] = uVar7;
        puVar5[3] = uVar3;
        puVar5 = puVar5 + 4;
      } while (param_1 + iVar6 != pbVar1);
      iVar11 = iVar6;
    }
    if (iVar11 < iVar8) {
      pbVar1 = param_1 + iVar11;
      puVar5 = param_5 + iVar11;
      do {
        pbVar2 = pbVar1 + 1;
        fVar12 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        iVar11 = VectorFloatToSigned((double)(fVar9 + fVar12 * fVar10),(byte)(in_fpscr >> 0x16) & 3)
        ;
        uVar7 = (undefined1)iVar11;
        if (0xff < iVar11 + 0x80U) {
          if (iVar11 < 1) {
            uVar7 = 0x80;
          }
          else {
            uVar7 = 0x7f;
          }
        }
        *puVar5 = uVar7;
        pbVar1 = pbVar2;
        puVar5 = puVar5 + 1;
      } while (param_1 + iVar8 != pbVar2);
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
  } while (iVar4 != 0);
  return;
}

