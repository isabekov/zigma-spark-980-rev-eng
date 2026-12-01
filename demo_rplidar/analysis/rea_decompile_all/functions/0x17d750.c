// rea decompile_all
// name: FUN_0017d750
// address: 0x17d750
// body: available
// range: 0x17d750-0x17d899 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d896 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0017d750(int param_1,int param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  ostream *poVar9;
  undefined4 *puVar10;
  char cVar11;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if ((*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x74) + 2) ||
     (*(int *)(param_2 + 8) != *(int *)(param_1 + 0x70) + 2)) {
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x2dc);
    poVar9 = (ostream *)FUN_0024ffcc(&local_68);
    std::operator<<(poVar9,"\n\t\tcountEightNeig img wrong\n");
    FUN_0024ff84(&local_68);
    puVar10 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar10 = "\n\t\tcountEightNeig img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar10,&char_const*::typeinfo,0);
  }
  local_50 = *param_3;
  local_5c = param_3[1];
  local_48 = local_50 + 1;
  local_68 = local_50 + -1;
  local_64 = local_5c + 1;
  local_54 = local_5c + -1;
  local_60 = local_68;
  local_58 = local_68;
  local_4c = local_54;
  local_44 = local_54;
  local_40 = local_48;
  local_3c = local_5c;
  local_38 = local_48;
  local_34 = local_64;
  local_30 = local_50;
  local_2c = local_64;
  cVar1 = FUN_0017d390(param_1,param_2,&local_68);
  cVar2 = FUN_0017d390(param_1,param_2,&local_60,1);
  cVar3 = FUN_0017d390(param_1,param_2,&local_58,1);
  cVar4 = FUN_0017d390(param_1,param_2,&local_50,1);
  cVar5 = FUN_0017d390(param_1,param_2,&local_48,1);
  cVar6 = FUN_0017d390(param_1,param_2,&local_40,1);
  cVar7 = FUN_0017d390(param_1,param_2,&local_38,1);
  cVar8 = FUN_0017d390(param_1,param_2,&local_30,1);
  cVar11 = cVar1 != cVar2;
  if (cVar1 != cVar8) {
    cVar11 = cVar11 + '\x01';
  }
  if (cVar2 != cVar3) {
    cVar11 = cVar11 + '\x01';
  }
  if (cVar3 != cVar4) {
    cVar11 = cVar11 + '\x01';
  }
  if (cVar4 != cVar5) {
    cVar11 = cVar11 + '\x01';
  }
  if (cVar5 != cVar6) {
    cVar11 = cVar11 + '\x01';
  }
  if (cVar6 != cVar7) {
    cVar11 = cVar11 + '\x01';
  }
  if (cVar7 != cVar8) {
    cVar11 = cVar11 + '\x01';
  }
  return cVar11;
}

