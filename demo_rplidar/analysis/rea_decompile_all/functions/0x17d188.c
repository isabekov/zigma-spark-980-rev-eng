// rea decompile_all
// name: FUN_0017d188
// address: 0x17d188
// body: available
// range: 0x17d188-0x17d309 inclusive
// range: 0x17d314-0x17d343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d276 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017d188(int param_1,int param_2,int *param_3,uint param_4,char param_5)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_20 [12];
  
  iVar7 = *(int *)(param_2 + 8);
  iVar6 = *(int *)(param_1 + 0x70);
  if ((iVar7 == iVar6) && (iVar5 = *(int *)(param_2 + 0xc), iVar5 == *(int *)(param_1 + 0x74))) {
    iVar6 = *param_3;
    bVar8 = iVar6 == 0;
    if (-1 < iVar6) {
      bVar8 = iVar5 == iVar6;
    }
    if (!bVar8 && (-1 < iVar6 && iVar6 <= iVar5)) {
      iVar5 = param_3[1];
      bVar8 = iVar5 == 0;
      if (-1 < iVar5) {
        bVar8 = iVar7 == iVar5;
      }
      if (!bVar8 && (-1 < iVar5 && iVar5 <= iVar7)) {
        if (param_5 == '\0') {
          *(uint *)(*(int *)(param_2 + 0x10) + iVar6 * 4 + **(int **)(param_2 + 0x2c) * iVar5) =
               param_4;
        }
        else {
          if (0xff < param_4) {
            FUN_0024f8a8(auStack_20,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                         ,0x313);
            poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
            std::operator<<(poVar2,"\n\t\tSetPix val wrong\n");
            FUN_0024ff84(auStack_20);
            puVar3 = (undefined4 *)__cxa_allocate_exception(4);
            pcVar4 = "\n\t\tSetPix val wrong\n";
            goto LAB_0017d26e;
          }
          *(char *)(**(int **)(param_2 + 0x2c) * iVar5 + *(int *)(param_2 + 0x10) + iVar6) =
               (char)param_4;
        }
        return;
      }
    }
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x31e);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
    std::operator<<(poVar2,"\n\t\tSetPix point wrong\n");
    FUN_0024ff84(auStack_20);
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    pcVar4 = "\n\t\tSetPix point wrong\n";
  }
  else if ((iVar7 == iVar6 + 2) &&
          (iVar7 = *(int *)(param_1 + 0x74), *(int *)(param_2 + 0xc) == iVar7 + 2)) {
    iVar1 = *param_3;
    bVar8 = SBORROW4(iVar1,-1);
    iVar5 = iVar1 + 1;
    if (-2 < iVar1) {
      bVar8 = SBORROW4(iVar7,iVar1);
      iVar5 = iVar7 - iVar1;
    }
    if (iVar5 < 0 == bVar8) {
      iVar5 = param_3[1];
      bVar8 = SBORROW4(iVar5,-1);
      iVar7 = iVar5 + 1;
      if (-2 < iVar5) {
        bVar8 = SBORROW4(iVar6,iVar5);
        iVar7 = iVar6 - iVar5;
      }
      if (iVar7 < 0 == bVar8) {
        if (param_5 == '\0') {
          *(uint *)(*(int *)(param_2 + 0x10) + (iVar1 + 1) * 4 +
                   iVar5 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c)) = param_4;
          return;
        }
        if (param_4 < 0x100) {
          *(char *)(iVar5 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c) +
                    iVar1 + *(int *)(param_2 + 0x10) + 1) = (char)param_4;
          return;
        }
        FUN_0024f8a8(auStack_20,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                     ,0x32e);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
        std::operator<<(poVar2,"\n\t\tSetPix val wrong\n");
        FUN_0024ff84(auStack_20);
        puVar3 = (undefined4 *)__cxa_allocate_exception(4);
        pcVar4 = "\n\t\tSetPix val wrong\n";
        goto LAB_0017d26e;
      }
    }
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x339);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
    std::operator<<(poVar2,"\n\t\tSetPix point wrong\n");
    FUN_0024ff84(auStack_20);
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    pcVar4 = "\n\t\tSetPix point wrong\n";
  }
  else {
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x33f);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
    std::operator<<(poVar2,"\n\t\tSetPix img wrong\n");
    FUN_0024ff84(auStack_20);
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    pcVar4 = "\n\t\tSetPix img wrong\n";
  }
LAB_0017d26e:
  *puVar3 = pcVar4;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar3,&char_const*::typeinfo,0);
}

