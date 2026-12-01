// rea decompile_all
// name: FUN_00350540
// address: 0x350540
// body: available
// range: 0x350540-0x3505c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00350540(undefined4 param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  FUN_0035033c(param_1,param_3,&local_20);
  FUN_00350368(param_1,param_3,&local_18);
  fVar1 = (local_18 - *param_2) * (local_1c - param_2[1]) -
          (local_14 - param_2[1]) * (local_20 - *param_2);
  bVar2 = (byte)(((uint)(fVar1 == 0.0) << 0x1e) >> 0x18);
  cVar3 = -((char)((byte)(((uint)(fVar1 < 0.0) << 0x1f) >> 0x18) | bVar2) >> 7);
  return (uint)(!(bool)(bVar2 >> 6) && (bool)cVar3 == NAN(fVar1)) - (uint)(cVar3 != '\0');
}

