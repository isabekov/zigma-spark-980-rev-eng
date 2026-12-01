// rea decompile_all
// name: FUN_0002bdbc
// address: 0x2bdbc
// body: available
// range: 0x2bdbc-0x2be15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bdde to 0x6fdd8 FUN_0006fdd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2be12 to 0x6fdd8 FUN_0006fdd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002bdbc(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0047e434 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_0047e434), iVar1 == 0)) {
    FUN_0006fdd8(&DAT_0047e440,param_1);
    return;
  }
  FUN_00074498(&DAT_0047e440);
  __cxa_guard_release(&DAT_0047e434);
  __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  FUN_0006fdd8(&DAT_0047e440,param_1);
  return;
}

