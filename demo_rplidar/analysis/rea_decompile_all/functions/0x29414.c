// rea decompile_all
// name: FUN_00029414
// address: 0x29414
// body: available
// range: 0x29414-0x2948f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29462 to 0x721c8 FUN_000721c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029414(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *extraout_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar5 = *param_5;
  uVar3 = *param_3;
  uVar4 = *param_4;
  DataMemoryBarrier(0x1b);
  if (-1 < (int)((uint)DAT_0047e434 << 0x1f)) {
    uVar6 = __cxa_guard_acquire(&DAT_0047e434);
    param_2 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      FUN_00074498(&DAT_0047e440);
      __cxa_guard_release(&DAT_0047e434);
      __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
      param_2 = extraout_r1;
    }
  }
  FUN_000721c8(uVar3,uVar4,uVar5,&DAT_0047e440,param_2,uVar1,uVar2);
  return;
}

