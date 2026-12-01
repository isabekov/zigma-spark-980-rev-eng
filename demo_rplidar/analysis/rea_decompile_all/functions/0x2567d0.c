// rea decompile_all
// name: FUN_002567d0
// address: 0x2567d0
// body: available
// range: 0x2567d0-0x256909 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002567d0(undefined4 param_1,void *param_2,uint param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_b8 [64];
  undefined1 auStack_78 [16];
  int local_68;
  undefined1 auStack_50 [32];
  int local_30;
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  cVar1 = FUN_002565ee(param_1,auStack_50,0x34,0);
  if (cVar1 == '\x01') {
    local_10 = local_30 + (uint)local_1e * (uint)local_22;
    cVar1 = FUN_002565ee(param_1,auStack_78,0x28,local_10);
    if (cVar1 == '\x01') {
      for (local_c = 0; local_c < (int)(uint)local_20; local_c = local_c + 1) {
        local_14 = local_30 + local_c * (uint)local_22;
        cVar1 = FUN_002565ee(param_1,param_4,0x28,local_14);
        if (cVar1 != '\x01') {
          return 0;
        }
        if (0x40 < param_3) {
          FUN_0025526e(1,"../src/symbolize.cc",0xec,
                       "Section name \'%s\' is too long (%u); section will not be found (even if present)."
                       ,param_2,param_3);
          return 0;
        }
        local_18 = *param_4 + local_68;
        local_1c = FUN_002565b2(param_1,auStack_b8,param_3,local_18);
        if (local_1c == 0xffffffff) {
          return 0;
        }
        if ((local_1c == param_3) && (iVar2 = memcmp(auStack_b8,param_2,param_3), iVar2 == 0)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

