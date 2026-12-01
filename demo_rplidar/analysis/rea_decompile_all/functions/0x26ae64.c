// rea decompile_all
// name: FUN_0026ae64
// address: 0x26ae64
// body: available
// range: 0x26ae64-0x26aecd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26aeca to 0x2651bc FUN_002651bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026ae64(undefined4 param_1)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  __off64_t _Var3;
  
  __stream = (FILE *)FUN_0026a2b0();
  iVar1 = FUN_00265c40(param_1,2,&DAT_003ee868,&DAT_00462e34);
  _Var3 = FUN_00265d58(param_1,3,0,0);
  iVar1 = fseeko64(__stream,_Var3,*(int *)(&DAT_003ee748 + iVar1 * 4));
  if (iVar1 == 0) {
    _Var3 = ftello64(__stream);
    uVar2 = (undefined4)((ulonglong)_Var3 >> 0x20);
    FUN_0025a848(param_1,uVar2,(int)_Var3,uVar2);
    return 1;
  }
  uVar2 = FUN_002651bc(param_1,0);
  return uVar2;
}

