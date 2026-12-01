// rea decompile_all
// name: FUN_00178378
// address: 0x178378
// body: available
// range: 0x178378-0x178501 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1784fe to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00178378(undefined1 *param_1,int *param_2)

{
  ostream *poVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint in_fpscr;
  float fVar7;
  
  puVar2 = DAT_004c66e0;
  if (DAT_004c66e0 == (undefined4 *)0x0) {
    puVar2 = operator_new(0xc4);
    DAT_004c66e0 = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x22] = 0;
    puVar2[0x29] = 0;
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
  }
  FUN_0017a070(puVar2,param_2);
  puVar2 = DAT_004c66d8;
  if (DAT_004c66d8 == (undefined4 *)0x0) {
    puVar2 = operator_new(0xc4);
    DAT_004c66d8 = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x22] = 0;
    puVar2[0x29] = 0;
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
  }
  FUN_00179330(puVar2,param_2);
  if (DAT_004c66c4 == (void *)0x0) {
    pvVar3 = operator_new(0x110);
    FUN_00176d14();
    DAT_004c66c4 = pvVar3;
  }
  FUN_00176ff8(DAT_004c66c4,param_2);
  iVar4 = param_2[1];
  iVar5 = *param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar4 == iVar5) {
    return;
  }
  fVar7 = (float)VectorSignedToFloat(param_2[0xe] * param_2[0xd],(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 8) = fVar7 * (float)param_2[0xf] * (float)param_2[0xf];
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"rrt_explored area: ",0x13);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 8));
  piVar6 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar6[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar6 + 0x18))(piVar6,10);
    }
  }
  std::ostream::put((char)poVar1);
  std::ostream::flush();
  if (((param_2[1] != *param_2) && (0 < param_2[0xd])) && (0 < param_2[0xe])) {
    *param_1 = 1;
  }
  return;
}

