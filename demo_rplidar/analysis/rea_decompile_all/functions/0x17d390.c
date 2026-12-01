// rea decompile_all
// name: FUN_0017d390
// address: 0x17d390
// body: available
// range: 0x17d390-0x17d4cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d46a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0017d390(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_20 [12];
  
  iVar8 = *(int *)(param_2 + 8);
  iVar7 = *(int *)(param_1 + 0x70);
  if ((iVar8 == iVar7) && (iVar6 = *(int *)(param_2 + 0xc), iVar6 == *(int *)(param_1 + 0x74))) {
    iVar7 = *param_3;
    bVar9 = iVar7 == 0;
    if (-1 < iVar7) {
      bVar9 = iVar6 == iVar7;
    }
    if (!bVar9 && (-1 < iVar7 && iVar7 <= iVar6)) {
      iVar6 = param_3[1];
      bVar9 = iVar6 == 0;
      if (-1 < iVar6) {
        bVar9 = iVar8 == iVar6;
      }
      if (!bVar9 && (-1 < iVar6 && iVar6 <= iVar8)) {
        if (param_4 == 0) {
          uVar2 = *(uint *)(*(int *)(param_2 + 0x10) + iVar7 * 4 +
                           **(int **)(param_2 + 0x2c) * iVar6);
        }
        else {
          uVar2 = (uint)*(byte *)(**(int **)(param_2 + 0x2c) * iVar6 + *(int *)(param_2 + 0x10) +
                                 iVar7);
        }
        return uVar2;
      }
    }
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x356);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
    std::operator<<(poVar3,"\n\t\tGetPix point wrong\n");
    FUN_0024ff84(auStack_20);
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    pcVar5 = "\n\t\tGetPix point wrong\n";
  }
  else if ((iVar8 == iVar7 + 2) &&
          (iVar8 = *(int *)(param_1 + 0x74), *(int *)(param_2 + 0xc) == iVar8 + 2)) {
    iVar1 = *param_3;
    bVar9 = SBORROW4(iVar1,-1);
    iVar6 = iVar1 + 1;
    if (-2 < iVar1) {
      bVar9 = SBORROW4(iVar8,iVar1);
      iVar6 = iVar8 - iVar1;
    }
    if (iVar6 < 0 == bVar9) {
      iVar6 = param_3[1];
      bVar9 = SBORROW4(iVar6,-1);
      iVar8 = iVar6 + 1;
      if (-2 < iVar6) {
        bVar9 = SBORROW4(iVar7,iVar6);
        iVar8 = iVar7 - iVar6;
      }
      if (iVar8 < 0 == bVar9) {
        if (param_4 == 0) {
          return *(uint *)(*(int *)(param_2 + 0x10) + (iVar1 + 1) * 4 +
                          iVar6 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c));
        }
        return (uint)*(byte *)(iVar6 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c) +
                               iVar1 + *(int *)(param_2 + 0x10) + 1);
      }
    }
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x36a);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
    std::operator<<(poVar3,"\n\t\tGetPix point wrong\n");
    FUN_0024ff84(auStack_20);
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    pcVar5 = "\n\t\tGetPix point wrong\n";
  }
  else {
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x370);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
    std::operator<<(poVar3,"\n\t\tGetPix img wrong\n");
    FUN_0024ff84(auStack_20);
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    pcVar5 = "\n\t\tGetPix img wrong\n";
  }
  *puVar4 = pcVar5;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar4,&char_const*::typeinfo,0);
}

