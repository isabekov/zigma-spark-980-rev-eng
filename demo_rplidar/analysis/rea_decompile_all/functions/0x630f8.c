// rea decompile_all
// name: FUN_000630f8
// address: 0x630f8
// body: available
// range: 0x630f8-0x6317f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6317c to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000630f8(int param_1)

{
  int *piVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_18 [12];
  
  puVar4 = (undefined4 *)(param_1 + 0x1e40);
  if ((int *)*puVar4 != (int *)0x0) {
    iVar3 = *(int *)*puVar4;
    *(undefined1 *)(param_1 + 0x1e44) = 1;
    if (iVar3 == 0) {
      FUN_0024f8a8(auStack_18,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xcd7)
      ;
      poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"\n\t\tCannot Kill DWA Thread\n",0x1a);
      FUN_0024ff84(auStack_18);
      return;
    }
    std::thread::join();
    piVar1 = (int *)*puVar4;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar1,4);
    }
    *puVar4 = 0;
    FUN_0024f8a8(auStack_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xcd3);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"\n\t\tDWA Thread Ends\n",0x13);
    FUN_0024ff84(auStack_18);
  }
  return;
}

