// rea decompile_all
// name: FUN_00073718
// address: 0x73718
// body: available
// range: 0x73718-0x73871 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00073718(float param_1,float param_2,undefined4 *param_3,undefined4 param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  int iVar9;
  uint uVar10;
  byte local_12 [2];
  
  iVar5 = param_5[0xd];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  iVar3 = param_5[0xe];
  if ((iVar5 != 0) || (iVar3 != 0)) {
    fVar8 = (float)VectorSignedToFloat((int)(float)param_5[0xb],(byte)(in_fpscr >> 0x16) & 3);
    iVar9 = (int)(fVar8 + -param_2 / (float)param_5[0xf]);
    bVar7 = iVar9 == 0;
    if (-1 < iVar9) {
      bVar7 = iVar5 == iVar9;
    }
    if (!bVar7 && (-1 < iVar9 && iVar9 <= iVar5)) {
      fVar8 = (float)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat((int)(fVar8 - (float)param_5[0xc]),
                                         (byte)(in_fpscr >> 0x16) & 3);
      uVar10 = (uint)(fVar8 + -param_1 / (float)param_5[0xf]);
      uVar6 = ~uVar10 >> 0x1f;
      if (iVar3 <= (int)uVar10) {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        iVar9 = uVar10 * iVar5 + iVar9;
        bVar1 = *(byte *)(param_5[3] + iVar9);
        uVar6 = (uint)bVar1;
        bVar2 = *(byte *)(*param_5 + iVar9);
        if ((int)(uVar6 << 0x1c) < 0) {
          local_12[0] = 3;
        }
        else if ((int)(uVar6 << 0x1e) < 0) {
          local_12[0] = 2;
        }
        else {
          local_12[0] = bVar1 & 1;
          if ((bVar1 & 1) != 0) {
            local_12[0] = 1;
          }
        }
        local_12[1] = 0;
        if (bVar2 == 0x80) {
          local_12[0] = 0;
        }
        else if (bVar2 < 0xc9) {
          if (bVar2 < 0x8b) {
            if (bVar2 < 0x82) {
              if (bVar2 < 0x50) {
                local_12[0] = 2;
              }
            }
            else {
              if (uVar6 == 0) {
                local_12[0] = 1;
              }
              local_12[1] = 1;
            }
          }
          else {
            if (uVar6 == 0) {
              local_12[0] = 1;
            }
            local_12[1] = 2;
          }
        }
        else {
          if (uVar6 == 0) {
            local_12[0] = 1;
          }
          local_12[1] = 3;
        }
        FUN_000736f4(param_3,local_12);
        FUN_000736f4(param_3,local_12 + 1);
        return param_3;
      }
    }
    local_12[1] = 0;
    FUN_00033be4(param_3,local_12 + 1);
    puVar4 = (undefined1 *)param_3[1];
    local_12[1] = 0;
    if (puVar4 == (undefined1 *)param_3[2]) {
      FUN_00033be4(param_3,local_12 + 1);
    }
    else {
      iVar3 = 0;
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        iVar3 = param_3[1];
      }
      param_3[1] = iVar3 + 1;
    }
  }
  return param_3;
}

