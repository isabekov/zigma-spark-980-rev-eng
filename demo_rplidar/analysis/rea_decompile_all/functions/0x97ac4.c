// rea decompile_all
// name: FUN_00097ac4
// address: 0x97ac4
// body: available
// range: 0x97ac4-0x97b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00097ac4(int *param_1,undefined4 *param_2)

{
  ostream *poVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_20 [12];
  
  piVar5 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  piVar6 = piVar5;
  if (piVar5 != piVar3) {
    while (piVar5 = piVar5 + 3, piVar3 != piVar5) {
      while( true ) {
        if ((float)piVar6[1] != (float)piVar5[1]) break;
        if (*piVar6 < *piVar5) {
          piVar6 = piVar5;
        }
        piVar5 = piVar5 + 3;
        if (piVar3 == piVar5) goto LAB_00097afc;
      }
      if ((float)piVar6[1] < (float)piVar5[1]) {
        piVar6 = piVar5;
      }
    }
  }
LAB_00097afc:
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x2d1);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"longest=",8);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*piVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",a=",3);
  poVar1 = std::ostream::_M_insert<double>((double)(float)piVar6[2]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",l=",3);
  std::ostream::_M_insert<double>((double)(float)piVar6[1]);
  FUN_0024ff84(auStack_20);
  iVar2 = piVar6[1];
  iVar4 = piVar6[2];
  *param_1 = *piVar6;
  param_1[1] = iVar2;
  param_1[2] = iVar4;
  return param_1;
}

