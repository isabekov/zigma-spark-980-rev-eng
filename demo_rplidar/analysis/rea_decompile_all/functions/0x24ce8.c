// rea decompile_all
// name: FUN_00024ce8
// address: 0x24ce8
// body: available
// range: 0x24ce8-0x24de5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00024ce8(float *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_4c [4];
  uint local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 auStack_24 [4];
  uint local_20;
  int local_1c;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  int local_10;
  int local_c;
  
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_18 = 0;
  local_17 = 0;
  local_10 = 0;
  local_14 = 5;
  while (local_14 != 0) {
    local_14 = local_14 + -1;
    thunk_FUN_001f4d90(auStack_24);
    FUN_00025ffc("home|theta=%d,x=%d,y=%d,num_tries=%d\r\n",(int)(local_38 * 100.0),
                 (int)(local_40 * 100.0),(int)(local_3c * 100.0),local_14);
    local_c = thunk_FUN_001f9c80(&local_40,0x6200);
    if (local_c == 0) break;
    thunk_FUN_001f4d90(auStack_4c);
    iVar1 = local_1c;
    if (local_1c < 0) {
      iVar1 = -local_1c;
    }
    iVar2 = local_44;
    if (local_44 < 0) {
      iVar2 = -local_44;
    }
    if ((int)((((local_20 ^ (int)local_20 >> 0x1f) - ((int)local_20 >> 0x1f)) + iVar1) -
             (iVar2 + ((local_48 ^ (int)local_48 >> 0x1f) - ((int)local_48 >> 0x1f)))) < 0x28) {
      local_10 = local_10 + 1;
    }
  }
  return local_c != 0;
}

