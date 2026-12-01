// rea decompile_all
// name: FUN_000674f8
// address: 0x674f8
// body: available
// range: 0x674f8-0x675b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000674f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_0047e3f0), iVar3 != 0)) {
    FUN_000501cc(&DAT_0047e3f4);
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  FUN_000551f4(&DAT_0047e3f4,&local_2c);
  puVar1 = local_28;
  for (puVar4 = local_2c; puVar4 != puVar1; puVar4 = puVar4 + 6) {
    local_3c = puVar4[3];
    uStack_38 = puVar4[4];
    local_34 = puVar4[1];
    uStack_30 = puVar4[2];
    FUN_000d4d48(*puVar4,puVar4[5],&local_3c,&local_34);
  }
  uVar2 = FUN_000daedc(param_2,param_3,param_4,param_5,param_6,param_7);
  if (local_2c != (undefined4 *)0x0) {
    operator_delete(local_2c);
  }
  return uVar2;
}

