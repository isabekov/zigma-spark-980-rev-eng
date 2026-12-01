// rea decompile_all
// name: FUN_001e6c0c
// address: 0x1e6c0c
// body: available
// range: 0x1e6c0c-0x1e6d41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e6c0c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  short local_12;
  int local_10;
  int local_c;
  
  local_10 = 0;
  for (local_c = 0; local_c < 2; local_c = local_c + 1) {
    fVar4 = *(float *)(local_c * 4 + param_2) - *(float *)(local_c * 4 + param_1);
    in_fpscr = in_fpscr & 0xfffffff;
    if (0.01 <= ABS(fVar4)) {
      uVar1 = in_fpscr | (uint)(fVar4 < 0.0) << 0x1f | (uint)(fVar4 == 0.0) << 0x1e;
      uVar3 = uVar1 | (uint)NAN(fVar4) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
        local_12 = (short)(int)(fVar4 * 1350.0);
        fVar4 = (float)VectorSignedToFloat((int)local_12,(byte)(uVar3 >> 0x16) & 3);
        if (-270.0 <= fVar4) {
          if (-0x32 < local_12) {
            local_12 = -0x32;
          }
        }
        else {
          local_12 = -0x10e;
        }
      }
      else {
        local_12 = (short)(int)(fVar4 * 1350.0);
        fVar4 = (float)VectorSignedToFloat((int)local_12,(byte)(uVar3 >> 0x16) & 3);
        uVar1 = in_fpscr | (uint)(fVar4 < 270.0) << 0x1f | (uint)(fVar4 == 270.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar4) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          if (local_12 < 0x32) {
            local_12 = 0x32;
          }
        }
        else {
          local_12 = 0x10e;
        }
      }
      *(short *)(local_c * 2 + param_3) = local_12;
    }
    else {
      *(undefined2 *)(local_c * 2 + param_3) = 0;
      local_10 = local_10 + 1;
    }
  }
  return local_10 == 2;
}

