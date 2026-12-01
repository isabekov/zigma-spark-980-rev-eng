// rea decompile_all
// name: FUN_001cc2a0
// address: 0x1cc2a0
// body: available
// range: 0x1cc2a0-0x1cc38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cc2a0(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  
  FUN_001f5840();
  iVar3 = FUN_001f4180();
  if (iVar3 != 0) {
    FUN_001c97f8("start error: has cliff!");
    FUN_001cf5b4(5);
    FUN_001cf20c();
  }
  iVar3 = FUN_001c9868();
  if (iVar3 != 0) {
    FUN_001c97f8("start error: wheel drop!");
    FUN_001cf5b4(4);
    FUN_001cf20c();
  }
  local_c = 10;
  local_10 = 0;
  while (0 < local_c) {
    local_c = local_c + -1;
    FUN_001f57c0(&local_18,&local_1c);
    local_14 = sqrtf(local_18 * local_18 + local_1c * local_1c);
    uVar1 = in_fpscr & 0xfffffff | (uint)(local_14 < 0.17453294) << 0x1f |
            (uint)(local_14 == 0.17453294) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(local_14) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      local_10 = local_10 + 1;
    }
    FUN_000f3958(0x14);
  }
  local_c = local_c + -1;
  FUN_001c97f8("tilt->%d,%d",10,local_10);
  fVar4 = (float)VectorSignedToFloat(local_10,(byte)(in_fpscr >> 0x16) & 3);
  if (7.0 <= fVar4) {
    FUN_001c97f8("start error: robot tilt!");
    FUN_001cf5b4(0x12);
  }
  FUN_001f57f4();
  return;
}

