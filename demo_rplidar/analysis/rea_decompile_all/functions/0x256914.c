// rea decompile_all
// name: FUN_00256914
// address: 0x256914
// body: available
// range: 0x256914-0x256ae9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00256914(uint param_1,uint param_2,undefined4 param_3,void *param_4,size_t param_5,
            undefined4 param_6,uint param_7,int param_8,int param_9,int param_10)

{
  void *pvVar1;
  bool bVar2;
  uint auStack_444 [3];
  short asStack_436 [505];
  int local_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_10 != 0) {
    local_1c = __aeabi_uidiv(*(undefined4 *)(param_10 + 0x14),*(undefined4 *)(param_10 + 0x24));
    for (local_14 = 0; local_14 < local_1c; local_14 = local_28 + local_14) {
      local_20 = local_14 * *(int *)(param_10 + 0x24) + *(int *)(param_10 + 0x10);
      local_24 = FUN_002565b2(param_3,auStack_444,0x400,local_20);
      if ((local_24 & 0xf) != 0) {
        FUN_0025647c();
      }
      local_28 = local_24 >> 4;
      if (0x40 < local_28) {
        FUN_0025647c();
      }
      for (local_18 = 0; local_18 < (int)local_28; local_18 = local_18 + 1) {
        local_2c = auStack_444 + local_18 * 4;
        local_38 = param_7 + auStack_444[local_18 * 4 + 1];
        uStack_34 = param_8 + (uint)CARRY4(param_7,auStack_444[local_18 * 4 + 1]);
        local_40 = local_38 + auStack_444[local_18 * 4 + 2];
        uStack_3c = uStack_34 + CARRY4(local_38,auStack_444[local_18 * 4 + 2]);
        if ((auStack_444[local_18 * 4 + 1] != 0) && (asStack_436[local_18 * 8] != 0)) {
          bVar2 = uStack_34 <= param_2;
          if (param_2 == uStack_34) {
            bVar2 = local_38 <= param_1;
          }
          if (bVar2) {
            bVar2 = uStack_3c <= param_2;
            if (param_2 == uStack_3c) {
              bVar2 = local_40 <= param_1;
            }
            if (!bVar2) {
              local_44 = FUN_002565b2(param_3,param_4,param_5,*local_2c + *(int *)(param_9 + 0x10));
              if ((local_44 < 1) || (pvVar1 = memchr(param_4,0,param_5), pvVar1 == (void *)0x0)) {
                return 0;
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

