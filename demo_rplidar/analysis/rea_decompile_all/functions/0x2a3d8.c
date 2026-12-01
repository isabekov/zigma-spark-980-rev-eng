// rea decompile_all
// name: FUN_0002a3d8
// address: 0x2a3d8
// body: available
// range: 0x2a3d8-0x2a6a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002a3d8(float *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float afStack_5d8 [361];
  
  iVar3 = FUN_000a2b74();
  memset(afStack_5d8,0,0x5a0);
  if (iVar3 == 1) {
    iVar3 = 0x5a;
    do {
      fVar7 = *param_1;
      param_1 = param_1 + 1;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar7) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar4 = atanf(fVar7 / 0.02);
        fVar4 = roundf((fVar4 * 180.0) / 3.1415927);
        fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        for (iVar6 = (int)(fVar5 - fVar4); 0x167 < iVar6; iVar6 = iVar6 + -0x168) {
        }
        fVar7 = fVar7 * fVar7 + 0.0004;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar7 < 0.0) {
          sqrtf(fVar7);
        }
        afStack_5d8[iVar6] = SQRT(fVar7);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x1c2);
    memcpy(param_3,afStack_5d8,0x5a0);
    FUN_0002a36c();
    iVar3 = FUN_000694d4();
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    if (iVar3 - 2U < 2) {
      iVar3 = 0x5a;
      do {
        fVar7 = *param_1;
        param_1 = param_1 + 1;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar7) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar4 = atanf(fVar7 / 0.01792);
          fVar4 = roundf((fVar4 * 180.0) / 3.1415927);
          fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          for (iVar6 = (int)(fVar5 - fVar4); 0x167 < iVar6; iVar6 = iVar6 + -0x168) {
          }
          fVar7 = fVar7 * fVar7 + 0.0003211264;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar7 < 0.0) {
            sqrtf(fVar7);
          }
          afStack_5d8[iVar6] = SQRT(fVar7);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1c2);
    }
    else if (iVar3 - 4U < 3) {
      iVar3 = 0x5a;
      do {
        fVar7 = *param_1;
        param_1 = param_1 + 1;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar7) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar4 = atanf(fVar7 / 0.017);
          fVar4 = roundf((fVar4 * 180.0) / 3.1415927);
          fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          for (iVar6 = (int)(fVar5 - fVar4); 0x167 < iVar6; iVar6 = iVar6 + -0x168) {
          }
          fVar7 = fVar7 * fVar7 + 0.000289;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar7 < 0.0) {
            sqrtf(fVar7);
          }
          afStack_5d8[iVar6] = SQRT(fVar7);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1c2);
    }
    else {
      if (iVar3 != 8) {
        return;
      }
      iVar3 = 0x5a;
      do {
        fVar7 = *param_1;
        param_1 = param_1 + 1;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar7) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar4 = atanf(fVar7 / 0.006);
          fVar4 = roundf((fVar4 * 180.0) / 3.1415927);
          fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          for (iVar6 = (int)(fVar5 - fVar4); 0x167 < iVar6; iVar6 = iVar6 + -0x168) {
          }
          fVar7 = fVar7 * fVar7 + 3.6e-05;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar7 < 0.0) {
            sqrtf(fVar7);
          }
          afStack_5d8[iVar6] = SQRT(fVar7);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1c2);
    }
    memcpy(param_3,afStack_5d8,0x5a0);
  }
  memcpy(param_2,afStack_5d8,0x5a0);
  return;
}

