// rea decompile_all
// name: FUN_0017e5d8
// address: 0x17e5d8
// body: available
// range: 0x17e5d8-0x17e867 inclusive
// range: 0x17e87c-0x17e8f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e774 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e7b0 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e7ec to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e828 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e864 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e8b4 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e8f0 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017e5d8(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  local_38 = &local_58;
  local_34 = local_30;
  local_60 = 0x42ff0000;
  local_30[1] = 0;
  local_30[0] = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  if ((*(int *)(param_2 + 8) != *(int *)(param_1 + 0x70)) ||
     (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x74))) {
    FUN_0024f8a8(auStack_98,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x3c4);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_98);
    std::operator<<(poVar4,"\n\t\tinitMarkMap img wrong\n");
    FUN_0024ff84(auStack_98);
    puVar5 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar5 = "\n\t\tinitMarkMap img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&char_const*::typeinfo,0);
  }
  FUN_0017d994(param_1,&local_60,*(int *)(param_2 + 0xc) + 2,*(int *)(param_2 + 8) + 2,0);
  iVar6 = *(int *)(param_1 + 0x70);
  if (0 < iVar6) {
    iVar9 = 0;
    iVar3 = *(int *)(param_1 + 0x74);
    do {
      if (0 < iVar3) {
        iVar8 = 0;
        iVar7 = 1;
        do {
          while( true ) {
            if ((*(int *)(param_2 + 8) == iVar6) && (*(int *)(param_2 + 0xc) == iVar3)) {
              if (iVar6 <= iVar9) {
                FUN_0024f8a8(auStack_90,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                             ,0x356);
                poVar4 = (ostream *)FUN_0024ffcc(auStack_90);
                std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
                FUN_0024ff84(auStack_90);
                puVar5 = (undefined4 *)__cxa_allocate_exception(4);
                *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const*::typeinfo,0);
              }
              cVar2 = *(char *)(**(int **)(param_2 + 0x2c) * iVar9 + *(int *)(param_2 + 0x10) +
                               iVar8);
            }
            else {
              if ((*(int *)(param_2 + 8) != iVar6 + 2) || (*(int *)(param_2 + 0xc) != iVar3 + 2)) {
                FUN_0024f8a8(auStack_80,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                             ,0x370);
                poVar4 = (ostream *)FUN_0024ffcc(auStack_80);
                std::operator<<(poVar4,"\n\t\tGetPix img wrong\n");
                FUN_0024ff84(auStack_80);
                puVar5 = (undefined4 *)__cxa_allocate_exception(4);
                *puVar5 = "\n\t\tGetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const*::typeinfo,0);
              }
              if (iVar6 < iVar9) {
                FUN_0024f8a8(auStack_88,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                             ,0x36a);
                poVar4 = (ostream *)FUN_0024ffcc(auStack_88);
                std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
                FUN_0024ff84(auStack_88);
                puVar5 = (undefined4 *)__cxa_allocate_exception(4);
                *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const*::typeinfo,0);
              }
              cVar2 = *(char *)(**(int **)(param_2 + 0x2c) * (iVar9 + 1) + *(int *)(param_2 + 0x10)
                               + iVar7);
            }
            if (cVar2 == '\x7f') break;
LAB_0017e68a:
            iVar8 = iVar8 + 1;
            bVar1 = iVar3 <= iVar7;
            iVar7 = iVar7 + 1;
            if (bVar1) goto LAB_0017e6fc;
          }
          if ((local_58 == iVar6) && (local_54 == iVar3)) {
            if (iVar6 <= iVar9) {
              FUN_0024f8a8(auStack_78,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                           ,0x31e);
              poVar4 = (ostream *)FUN_0024ffcc(auStack_78);
              std::operator<<(poVar4,"\n\t\tSetPix point wrong\n");
              FUN_0024ff84(auStack_78);
              puVar5 = (undefined4 *)__cxa_allocate_exception(4);
              *puVar5 = "\n\t\tSetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar5,&char_const*::typeinfo,0);
            }
            *(undefined4 *)(local_50 + iVar8 * 4 + *local_34 * iVar9) = 0x7f;
            iVar3 = *(int *)(param_1 + 0x74);
            iVar6 = *(int *)(param_1 + 0x70);
            goto LAB_0017e68a;
          }
          if ((local_58 != iVar6 + 2) || (local_54 != iVar3 + 2)) {
            FUN_0024f8a8(auStack_68,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                         ,0x33f);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_68);
            std::operator<<(poVar4,"\n\t\tSetPix img wrong\n");
            FUN_0024ff84(auStack_68);
            puVar5 = (undefined4 *)__cxa_allocate_exception(4);
            *puVar5 = "\n\t\tSetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar5,&char_const*::typeinfo,0);
          }
          if (iVar6 < iVar9) {
            FUN_0024f8a8(auStack_70,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                         ,0x339);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_70);
            std::operator<<(poVar4,"\n\t\tSetPix point wrong\n");
            FUN_0024ff84(auStack_70);
            puVar5 = (undefined4 *)__cxa_allocate_exception(4);
            *puVar5 = "\n\t\tSetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar5,&char_const*::typeinfo,0);
          }
          iVar8 = iVar8 + 1;
          *(undefined4 *)(local_50 + iVar7 * 4 + *local_34 * (iVar9 + 1)) = 0x7f;
          iVar3 = *(int *)(param_1 + 0x74);
          iVar6 = *(int *)(param_1 + 0x70);
          bVar1 = iVar7 < iVar3;
          iVar7 = iVar7 + 1;
        } while (bVar1);
      }
LAB_0017e6fc:
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  FUN_0012aa90(param_3,&local_60);
  FUN_00050150(&local_60);
  return;
}

