// rea decompile_all
// name: FUN_0017dc0c
// address: 0x17dc0c
// body: available
// range: 0x17dc0c-0x17dfe1 inclusive
// range: 0x17dff2-0x17e069 inclusive
// range: 0x17e074-0x17e0af inclusive
// range: 0x17e0b4-0x17e0ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17deee to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17df2a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17df66 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17dfa2 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17dfde to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e02a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e066 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e0ac to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17e0ec to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017dc0c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int local_108;
  int local_104;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined1 auStack_98 [56];
  undefined1 auStack_60 [8];
  int local_58;
  int local_54;
  int local_50;
  int *local_34;
  
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  FUN_000ad5cc(auStack_98);
  if ((*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x74)) ||
     (*(int *)(param_2 + 8) != *(int *)(param_1 + 0x70))) {
    FUN_0024f8a8(auStack_60,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x1c8);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_60);
    std::operator<<(poVar4,"\n\t\tfixHole img size wrong\n");
    FUN_0024ff84(auStack_60);
    puVar5 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar5 = "\n\t\tfixHole img size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&char_const*::typeinfo,0);
  }
  FUN_000ad5cc(auStack_60,param_2);
  FUN_0017da6c(param_1,auStack_60,1,0,1);
  iVar7 = *(int *)(param_2 + 0xc);
  if (0 < iVar7) {
    iVar13 = 1;
    iVar11 = 0;
    iVar6 = *(int *)(param_2 + 8);
    do {
      if (0 < iVar6) {
        iVar12 = -1;
        iVar10 = 1;
        iVar7 = 0;
        do {
          while ((iVar8 = *(int *)(param_1 + 0x70), local_108 = iVar11, local_104 = iVar7,
                 local_58 == iVar8 && (local_54 == *(int *)(param_1 + 0x74)))) {
            if (local_54 <= iVar11 || local_58 <= iVar7) {
              FUN_0024f8a8(auStack_100,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                           ,0x356);
              poVar4 = (ostream *)FUN_0024ffcc(auStack_100);
              std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
              FUN_0024ff84(auStack_100);
              puVar5 = (undefined4 *)__cxa_allocate_exception(4);
              *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar5,&char_const*::typeinfo,0);
            }
            if (*(char *)(*local_34 * iVar7 + local_50 + iVar11) != '\0') goto LAB_0017dcdc;
            local_b0 = iVar11 + -1;
            if (local_58 <= iVar7 || (local_54 <= iVar13 || iVar13 < 0)) {
              local_b8 = iVar13;
              local_b4 = iVar7;
              local_ac = iVar7;
              local_a8 = iVar11;
              local_a4 = iVar10;
              local_a0 = iVar11;
              local_9c = iVar12;
              FUN_0024f8a8(auStack_e8,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                           ,0x356);
              poVar4 = (ostream *)FUN_0024ffcc(auStack_e8);
              std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
              FUN_0024ff84(auStack_e8);
              puVar5 = (undefined4 *)__cxa_allocate_exception(4);
              *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar5,&char_const*::typeinfo,0);
            }
            cVar3 = *(char *)(*local_34 * iVar7 + local_50 + iVar13);
LAB_0017dd70:
            local_b0 = iVar11 + -1;
            local_b8 = iVar13;
            local_b4 = iVar7;
            local_ac = iVar7;
            local_a8 = iVar11;
            local_a4 = iVar10;
            local_a0 = iVar11;
            local_9c = iVar12;
            iVar6 = FUN_0017d390(param_1,auStack_60,&local_b0,1);
            iVar8 = *(int *)(param_1 + 0x70);
            if ((local_58 == iVar8) && (local_54 == *(int *)(param_1 + 0x74))) {
              bVar15 = local_a8 == 0;
              if (local_a8 >= 0) {
                bVar15 = local_54 == local_a8;
              }
              if (bVar15 || (local_a8 < 0 || local_54 < local_a8)) {
LAB_0017e02e:
                FUN_0024f8a8(auStack_d0,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                             ,0x356);
                poVar4 = (ostream *)FUN_0024ffcc(auStack_d0);
                std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
                FUN_0024ff84(auStack_d0);
                puVar5 = (undefined4 *)__cxa_allocate_exception(4);
                *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const*::typeinfo,0);
              }
              bVar15 = local_a4 == 0;
              if (local_a4 >= 0) {
                bVar15 = local_58 == local_a4;
              }
              if (bVar15 || (local_a4 < 0 || local_58 < local_a4)) goto LAB_0017e02e;
              cVar2 = *(char *)(*local_34 * local_a4 + local_50 + local_a8);
            }
            else {
              if ((local_58 != iVar8 + 2) ||
                 (iVar9 = *(int *)(param_1 + 0x74), local_54 != iVar9 + 2)) {
                FUN_0024f8a8(auStack_c0,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                             ,0x370);
                poVar4 = (ostream *)FUN_0024ffcc(auStack_c0);
                std::operator<<(poVar4,"\n\t\tGetPix img wrong\n");
                FUN_0024ff84(auStack_c0);
                puVar5 = (undefined4 *)__cxa_allocate_exception(4);
                *puVar5 = "\n\t\tGetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const*::typeinfo,0);
              }
              bVar15 = SBORROW4(local_a8,-1);
              iVar1 = local_a8 + 1;
              if (-2 < local_a8) {
                bVar15 = SBORROW4(iVar9,local_a8);
                iVar1 = iVar9 - local_a8;
              }
              if (iVar1 < 0 != bVar15) {
LAB_0017df6a:
                FUN_0024f8a8(auStack_c8,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                             ,0x36a);
                poVar4 = (ostream *)FUN_0024ffcc(auStack_c8);
                std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
                FUN_0024ff84(auStack_c8);
                puVar5 = (undefined4 *)__cxa_allocate_exception(4);
                *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const*::typeinfo,0);
              }
              bVar15 = SBORROW4(iVar8,local_a4);
              iVar9 = iVar8 - local_a4;
              if (local_a4 <= iVar8) {
                bVar15 = SBORROW4(local_a4,-1);
                iVar9 = local_a4 + 1;
              }
              if (iVar9 < 0 != bVar15) goto LAB_0017df6a;
              cVar2 = *(char *)(local_50 + local_a8 + local_a4 * *local_34 + *local_34 + 1);
            }
            iVar8 = FUN_0017d390(param_1,auStack_60,&local_a0,1);
            if (cVar3 == '\x7f') {
              if (iVar6 == 0x7f) {
                if (cVar2 != '\x7f') goto LAB_0017deb0;
              }
              else if ((cVar2 != '\x7f') || (iVar8 != 0x7f)) goto LAB_0017dde2;
LAB_0017de90:
              FUN_0017d188(param_1,auStack_98,&local_108,0x7f,1);
            }
            else if ((iVar6 == 0x7f) && (cVar2 == '\x7f')) {
LAB_0017deb0:
              if (iVar8 == 0x7f) goto LAB_0017de90;
            }
LAB_0017dde2:
            iVar12 = iVar12 + 1;
            iVar6 = *(int *)(param_2 + 8);
            bVar15 = iVar6 <= iVar10;
            iVar7 = iVar7 + 1;
            iVar10 = iVar10 + 1;
            if (bVar15) goto LAB_0017ddf4;
          }
          if ((local_58 != iVar8 + 2) || (iVar9 = *(int *)(param_1 + 0x74), local_54 != iVar9 + 2))
          {
            FUN_0024f8a8(auStack_f0,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                         ,0x370);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_f0);
            std::operator<<(poVar4,"\n\t\tGetPix img wrong\n");
            FUN_0024ff84(auStack_f0);
            puVar5 = (undefined4 *)__cxa_allocate_exception(4);
            *puVar5 = "\n\t\tGetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar5,&char_const*::typeinfo,0);
          }
          bVar14 = SBORROW4(iVar7,iVar8);
          iVar1 = iVar7 - iVar8;
          bVar15 = iVar7 == iVar8;
          if (iVar7 <= iVar8) {
            bVar14 = SBORROW4(iVar11,iVar9);
            iVar1 = iVar11 - iVar9;
            bVar15 = iVar11 == iVar9;
          }
          if (!bVar15 && iVar1 < 0 == bVar14) {
            FUN_0024f8a8(auStack_f8,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                         ,0x36a);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_f8);
            std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
            FUN_0024ff84(auStack_f8);
            puVar5 = (undefined4 *)__cxa_allocate_exception(4);
            *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar5,&char_const*::typeinfo,0);
          }
          if (*(char *)(*local_34 * iVar10 + local_50 + iVar13) == '\0') {
            bVar15 = SBORROW4(iVar13,-1);
            iVar6 = iVar13 + 1;
            if (-2 < iVar13) {
              bVar15 = SBORROW4(iVar9,iVar13);
              iVar6 = iVar9 - iVar13;
            }
            local_b0 = iVar11 + -1;
            if (iVar6 < 0 != bVar15) {
              local_b8 = iVar13;
              local_b4 = iVar7;
              local_ac = iVar7;
              local_a8 = iVar11;
              local_a4 = iVar10;
              local_a0 = iVar11;
              local_9c = iVar12;
              FUN_0024f8a8(auStack_e0,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                           ,0x36a);
              poVar4 = (ostream *)FUN_0024ffcc(auStack_e0);
              std::operator<<(poVar4,"\n\t\tGetPix point wrong\n");
              FUN_0024ff84(auStack_e0);
              puVar5 = (undefined4 *)__cxa_allocate_exception(4);
              *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar5,&char_const*::typeinfo,0);
            }
            cVar3 = *(char *)(*local_34 * iVar10 + local_50 + iVar11 + 2);
            goto LAB_0017dd70;
          }
LAB_0017dcdc:
          iVar12 = iVar12 + 1;
          bVar15 = iVar10 < iVar6;
          iVar7 = iVar7 + 1;
          iVar10 = iVar10 + 1;
        } while (bVar15);
LAB_0017ddf4:
        iVar7 = *(int *)(param_2 + 0xc);
      }
      iVar11 = iVar11 + 1;
      iVar13 = iVar13 + 1;
    } while (iVar11 < iVar7);
  }
  FUN_00050150(auStack_60);
  FUN_0012aa90(param_3,auStack_98);
  FUN_00050150(auStack_98);
  return;
}

