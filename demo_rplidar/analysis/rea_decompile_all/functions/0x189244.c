// rea decompile_all
// name: FUN_00189244
// address: 0x189244
// body: available
// range: 0x189244-0x189317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189314 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00189244(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [12];
  
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp",
                 0x224);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
    std::operator<<(poVar2,"\n\t\taddNode size wrong\n");
    FUN_0024ff84(auStack_20);
    puVar1 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar1 = "\n\t\taddNode size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar1,&char_const*::typeinfo,0);
  }
  if (*param_2 == 1) {
    puVar1 = operator_new(0x40);
    iVar3 = param_2[2];
    iVar4 = param_1[0xf];
    puVar1[4] = param_2[1];
    puVar1[6] = param_3;
    puVar1[5] = iVar3;
    *puVar1 = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[1] = 2;
    puVar1[2] = 2;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    *(undefined4 **)(iVar4 + param_3 * 4) = puVar1;
  }
  else if (*param_2 == 0) {
    puVar1 = operator_new(0x40);
    iVar3 = param_2[2];
    iVar4 = param_1[0xf];
    puVar1[4] = param_2[1];
    puVar1[6] = param_3;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[5] = iVar3;
    *puVar1 = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[1] = 3;
    puVar1[2] = 3;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *(undefined4 **)(iVar4 + param_3 * 4) = puVar1;
    return;
  }
  return;
}

