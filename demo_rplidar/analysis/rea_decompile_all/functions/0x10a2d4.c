// rea decompile_all
// name: FUN_0010a2d4
// address: 0x10a2d4
// body: available
// range: 0x10a2d4-0x10a3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010a2d4(undefined4 *param_1,int param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  void *local_2c8;
  undefined4 local_2b4;
  void *local_2b0;
  void *local_2ac;
  int local_2a8;
  undefined1 auStack_2a4 [256];
  int local_1a4;
  int local_1a0;
  undefined4 local_19c;
  undefined1 local_198;
  undefined1 auStack_12c [264];
  
  iVar3 = 0;
  iVar1 = *(int *)(param_2 + 0x44);
  local_2b4 = 0;
  local_2b0 = (void *)0x0;
  local_2ac = (void *)0x0;
  if (*(int *)(param_2 + 0x48) - iVar1 < 0x104) {
    local_2b4 = 0;
    local_2c8 = (void *)0x0;
    local_2b0 = (void *)0x0;
  }
  else {
    local_2c8 = (void *)0x0;
    iVar2 = 0;
    do {
      __dest = local_2b0;
      local_2a8 = *(int *)(iVar1 + iVar3);
      memcpy(auStack_2a4,(void *)(iVar1 + iVar3 + 4),local_2a8 << 3);
      memset(&local_1a4,0,0x17c);
      local_19c = 0x10001;
      if (iVar2 < *(int *)(param_2 + 0x60) - *(int *)(param_2 + 0x5c)) {
        local_198 = *(undefined1 *)(*(int *)(param_2 + 0x5c) + iVar2);
      }
      else {
        local_198 = 0xff;
      }
      local_1a4 = iVar2;
      local_1a0 = iVar2;
      memcpy(auStack_12c,&local_2a8,0x104);
      if (__dest == local_2c8) {
        FUN_0010a088(&local_2b4,&local_1a4);
        local_2c8 = local_2ac;
      }
      else {
        if (__dest != (void *)0x0) {
          memcpy(__dest,&local_1a4,0x17c);
        }
        local_2b0 = (void *)((int)__dest + 0x17c);
      }
      iVar1 = *(int *)(param_2 + 0x44);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x104;
    } while (iVar2 < (*(int *)(param_2 + 0x48) - iVar1 >> 2) * -0x3f03f03f);
  }
  *param_1 = local_2b4;
  param_1[1] = local_2b0;
  param_1[2] = local_2c8;
  return param_1;
}

