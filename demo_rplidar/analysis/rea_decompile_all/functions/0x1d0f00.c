// rea decompile_all
// name: FUN_001d0f00
// address: 0x1d0f00
// body: available
// range: 0x1d0f00-0x1d1069 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d0f00(uint *param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 auStack_38 [8];
  uint local_30;
  uint local_24;
  float local_20;
  uint local_1c;
  undefined4 local_18;
  float local_14;
  
  if (DAT_00574860 == '\x01') {
    fVar2 = (float)FUN_000a2ae0();
    local_14 = (fVar2 / 2000.0) / 17.0;
    local_18 = FUN_001d0ae8();
    local_1c = DAT_00574874;
    local_20 = (float)FUN_001fb9d0(local_18,&DAT_00574864);
    if (local_14 <= local_20) {
      if ((local_1c == 0xffffffff) ||
         (local_20 = (float)FUN_001fb9d0(local_18,&DAT_0057486c), local_14 <= local_20)) {
        uVar1 = 0;
      }
      else {
        *param_1 = DAT_00574874;
        FUN_001d09bc("pp ewf:%d\r\n",*param_1);
        uVar1 = 1;
      }
    }
    else {
      DAT_004d1c94 = DAT_004d1c94 + 1;
      if (DAT_004d1c94 < 4) {
        uVar1 = 0;
      }
      else {
        if (local_1c == 1) {
          *param_1 = 0;
        }
        else if (local_1c == 0) {
          *param_1 = 1;
        }
        else {
          FUN_001f33c8(auStack_38);
          local_24 = FUN_001d0a80();
          if (local_24 == 0) {
            *param_1 = (uint)((local_30 & 0x92095) != 0);
          }
          else {
            *param_1 = (uint)((local_24 & 1) != 0);
          }
          FUN_001d09bc("pp wf:%d\r\n",*param_1);
        }
        DAT_004d1c94 = 0;
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

