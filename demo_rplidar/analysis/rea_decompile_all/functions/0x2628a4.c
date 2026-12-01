// rea decompile_all
// name: FUN_002628a4
// address: 0x2628a4
// body: available
// range: 0x2628a4-0x2629f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2629cc to 0x1bedc FUN_0001bedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2629d8 to 0x1bedc FUN_0001bedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2629e4 to 0x1bedc FUN_0001bedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2629f0 to 0x1bedc FUN_0001bedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002628a4(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint local_30;
  int iStack_2c;
  int local_24;
  undefined4 local_20;
  char *local_1c;
  
  cVar1 = *param_3;
  if (cVar1 == '=' || cVar1 == '@') {
    local_1c = param_3 + 1;
  }
  else if (cVar1 == '\x1b') {
    local_1c = "binary string";
  }
  else {
    local_1c = param_3;
  }
  local_24 = param_1;
  local_20 = param_2;
  FUN_0026249c(&local_24,&DAT_003ed2ad,"not a");
  FUN_00262408(&local_24,&local_30,1);
  if ((local_30 & 0xff) != 0x53) {
                    /* WARNING: Subroutine does not return */
    FUN_0001bedc(&local_24,local_1c,"version mismatch in");
  }
  FUN_00262408(&local_24,&local_30,1);
  if ((local_30 & 0xff) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001bedc(&local_24,local_1c,"format mismatch in");
  }
  FUN_0026249c(&local_24,&DAT_003ed2b4,"corrupted");
  FUN_002624d8(&local_24,4,"int");
  FUN_002624d8(&local_24,4,"size_t");
  FUN_002624d8(&local_24,4,"Instruction");
  FUN_002624d8(&local_24,8,"lua_Integer");
  FUN_002624d8(&local_24,8,"lua_Number");
  FUN_00262408(&local_24,&local_30,8);
  if (iStack_2c != 0 || local_30 != 0x5678) {
                    /* WARNING: Subroutine does not return */
    FUN_0001bedc(&local_24,local_1c,"endianness mismatch in");
  }
  FUN_00262408(&local_24,&local_30,8);
  if ((double)CONCAT44(iStack_2c,local_30) != 370.5) {
                    /* WARNING: Subroutine does not return */
    FUN_0001bedc(&local_24,local_1c,"float format mismatch in");
  }
  FUN_00262408(&local_24,&local_30,1);
  iVar2 = FUN_0025d1cc(param_1,local_30 & 0xff);
  piVar4 = *(int **)(param_1 + 0xc);
  piVar4[2] = 0x46;
  *piVar4 = iVar2;
  FUN_0025c34c(param_1);
  uVar3 = FUN_0025d2ec(param_1);
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  FUN_00262514(&local_24,uVar3,0);
  return iVar2;
}

