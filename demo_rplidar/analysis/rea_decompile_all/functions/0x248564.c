// rea decompile_all
// name: thunk_FUN_002405a0
// address: 0x248564
// body: available
// range: 0x248564-0x248567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_002405a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_2c [2];
  undefined1 auStack_24 [8];
  int iStack_1c;
  pthread_mutex_t *ppStack_18;
  char cStack_14;
  
  ppStack_18 = (pthread_mutex_t *)(param_1 + 0x30);
  cStack_14 = 0;
  auStack_2c[0] = param_2;
  iStack_1c = param_1;
  iVar1 = pthread_mutex_lock(ppStack_18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  cStack_14 = '\x01';
  FUN_002404f8(auStack_24,param_1 + 0x48,auStack_2c);
  std::condition_variable::notify_all();
  if (cStack_14 == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (ppStack_18 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(ppStack_18);
  }
  return;
}

