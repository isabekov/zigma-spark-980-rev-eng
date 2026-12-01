// rea decompile_all
// name: FUN_001896e8
// address: 0x1896e8
// body: available
// range: 0x1896e8-0x189775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189772 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001896e8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 local_18 [3];
  
  if (*param_1 <= param_3 || (*param_1 <= param_2 || (param_3 < 0 || param_2 < 0))) {
    FUN_0024f8a8(local_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp",
                 0x97);
    poVar2 = (ostream *)FUN_0024ffcc(local_18);
    std::operator<<(poVar2,"\n\t\tsetNodeNext size wrong\n");
    FUN_0024ff84(local_18);
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = "\n\t\tsetNodeNext size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&char_const*::typeinfo,0);
  }
  iVar1 = *(int *)(param_1[0xf] + param_2 * 4);
  local_18[0] = *(undefined4 *)(param_1[0xf] + param_3 * 4);
  puVar3 = *(undefined4 **)(iVar1 + 0x2c);
  if (puVar3 == *(undefined4 **)(iVar1 + 0x30)) {
    FUN_0018966c(iVar1 + 0x28,local_18);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_18[0];
    }
    *(undefined4 **)(iVar1 + 0x2c) = puVar3 + 1;
  }
  return;
}

