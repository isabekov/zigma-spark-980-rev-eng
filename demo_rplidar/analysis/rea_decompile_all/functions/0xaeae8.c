// rea decompile_all
// name: FUN_000aeae8
// address: 0xaeae8
// body: available
// range: 0xaeae8-0xaebb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000aeae8(undefined4 param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_30;
  float local_2c;
  
  pfVar4 = (float *)(param_2 + 0x24);
  iVar3 = 0;
  fVar8 = -3.4028235e+38;
  fVar10 = 3.4028235e+38;
  fVar6 = 0.0;
  fVar7 = 1.0;
  fVar11 = fVar10;
  fVar9 = fVar8;
  while( true ) {
    fVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    iVar3 = iVar3 + 1;
    fVar7 = fVar7 * fVar5;
    fVar6 = fVar6 * fVar5;
    if (fVar7 < fVar11) {
      fVar11 = fVar7;
    }
    if (fVar8 < fVar7) {
      fVar8 = fVar7;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < fVar9) << 0x1f | (uint)(fVar6 == fVar9) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar6) || NAN(fVar9)) << 0x1c;
    if (fVar6 < fVar10) {
      fVar10 = fVar6;
    }
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar9 = fVar6;
    }
    if (iVar3 == 0x168) break;
    fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    sincosf((fVar6 * 3.1415927) / 180.0,&local_2c,&local_30);
    fVar6 = local_2c;
    fVar7 = local_30;
  }
  if ((fVar11 < fVar8) && (fVar10 < fVar9)) {
    return (fVar8 - fVar11) * (fVar9 - fVar10);
  }
  return 0.0;
}

