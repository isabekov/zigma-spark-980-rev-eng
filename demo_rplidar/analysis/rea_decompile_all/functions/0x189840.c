// rea decompile_all
// name: FUN_00189840
// address: 0x189840
// body: available
// range: 0x189840-0x189d67 inclusive
// range: 0x189d8c-0x18a36d inclusive
// range: 0x18a374-0x18a3c5 inclusive
// range: 0x18a3ca-0x18a447 inclusive
// range: 0x18a44a-0x18a4d1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18a222 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a22c to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a266 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a27e to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a2c0 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a30c to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a330 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a36a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a388 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a3c2 to 0x19f88 <EXTERNAL>::_
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00189840(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  ostream *poVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_48 = &local_68;
  local_70 = 0x42ff0000;
  local_3c = 0;
  local_40 = 0;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  local_60 = 0;
  local_5c = (int *)0x0;
  local_4c = 0;
  local_44 = &local_40;
  FUN_002829f4(&local_90,&local_70);
  FUN_0029c588(param_1 + 1,&local_90);
  iVar4 = *param_3;
  uVar15 = 0;
  if ((param_3[1] - iVar4 >> 2) * -0x55555555 != 0) {
    iVar17 = 0;
    uVar15 = 0;
    do {
      FUN_00189244(param_1,iVar4 + iVar17,uVar15);
      if ((int)*param_1 <= (int)uVar15) {
        FUN_0024f8a8(auStack_d8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                     ,0x46);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_d8);
        std::operator<<(poVar1,"\n\t\tsetNodeType size wrong\n");
        FUN_0024ff84(auStack_d8);
        puVar3 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar3 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar3,&char_const*::typeinfo,0);
      }
      iVar4 = *param_3;
      iVar17 = iVar17 + 0xc;
      iVar9 = param_3[1];
      iVar7 = *(int *)(param_1[0xf] + uVar15 * 4);
      uVar15 = uVar15 + 1;
      *(undefined4 *)(iVar7 + 4) = 3;
      *(undefined4 *)(iVar7 + 8) = 3;
    } while (uVar15 < (uint)((iVar9 - iVar4 >> 2) * -0x55555555));
  }
  iVar4 = *param_4;
  if ((param_4[1] - iVar4 >> 2) * -0x55555555 != 0) {
    iVar17 = 0;
    iVar7 = uVar15 << 2;
    uVar18 = 0;
    do {
      FUN_00189244(param_1,iVar4 + iVar17,uVar18 + uVar15);
      if ((int)*param_1 <= (int)(uVar18 + uVar15)) {
        FUN_0024f8a8(auStack_d0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                     ,0x46);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_d0);
        std::operator<<(poVar1,"\n\t\tsetNodeType size wrong\n");
        FUN_0024ff84(auStack_d0);
        puVar3 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar3 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar3,&char_const*::typeinfo,0);
      }
      iVar4 = *param_4;
      uVar18 = uVar18 + 1;
      iVar10 = param_4[1];
      iVar17 = iVar17 + 0xc;
      iVar9 = *(int *)(param_1[0xf] + iVar7);
      iVar7 = iVar7 + 4;
      *(undefined4 *)(iVar9 + 4) = 2;
      *(undefined4 *)(iVar9 + 8) = 2;
    } while (uVar18 < (uint)((iVar10 - iVar4 >> 2) * -0x55555555));
  }
  iVar4 = *param_2;
  iVar17 = param_2[1] - iVar4;
  if ((iVar17 >> 3) * -0x55555555 != 0) {
    uVar15 = 0;
LAB_00189996:
    iVar7 = iVar4 + uVar15 * 0x18;
    if (*(int *)(iVar4 + uVar15 * 0x18) != 2) goto LAB_0018998a;
    iVar19 = param_5 + 4;
    piVar5 = *(int **)(iVar7 + 8);
    iVar10 = *(int *)(iVar7 + 0xc);
    iVar7 = *(int *)(param_5 + 8);
    iVar21 = *piVar5;
    iVar20 = piVar5[1];
    iVar9 = *(int *)(iVar10 + -8);
    iVar10 = *(int *)(iVar10 + -4);
    if (iVar7 == 0) {
LAB_00189a1e:
      FUN_0024f8a8(auStack_f0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                   ,0xde);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_f0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\n\t\tcreateGraph id wrong\n",0x18)
      ;
      FUN_0024ff84(auStack_f0);
    }
    else {
      iVar16 = iVar19;
      iVar8 = iVar7;
      do {
        while ((iVar11 = *(int *)(iVar8 + 0x14), iVar20 != iVar11 && iVar11 <= iVar20 ||
               ((iVar20 == iVar11 && (*(int *)(iVar8 + 0x10) < iVar21))))) {
          iVar8 = *(int *)(iVar8 + 0xc);
          if (iVar8 == 0) goto LAB_001899e0;
        }
        piVar5 = (int *)(iVar8 + 8);
        iVar16 = iVar8;
        iVar8 = *piVar5;
      } while (*piVar5 != 0);
LAB_001899e0:
      if (((iVar19 == iVar16) || (iVar20 < *(int *)(iVar16 + 0x14))) ||
         ((iVar20 == *(int *)(iVar16 + 0x14) && (iVar21 < *(int *)(iVar16 + 0x10))))) {
        uVar18 = 0xffffffff;
      }
      else {
        uVar18 = *(uint *)(iVar16 + 0x18);
      }
      iVar20 = iVar19;
      do {
        while ((iVar21 = iVar7, iVar7 = *(int *)(iVar21 + 0x14), iVar10 != iVar7 && iVar7 <= iVar10
               || ((iVar10 == iVar7 && (*(int *)(iVar21 + 0x10) < iVar9))))) {
          iVar7 = *(int *)(iVar21 + 0xc);
          if (*(int *)(iVar21 + 0xc) == 0) goto LAB_00189a0e;
        }
        iVar7 = *(int *)(iVar21 + 8);
        iVar20 = iVar21;
      } while (*(int *)(iVar21 + 8) != 0);
LAB_00189a0e:
      if (((iVar19 == iVar20) || (iVar10 < *(int *)(iVar20 + 0x14))) ||
         (((iVar10 == *(int *)(iVar20 + 0x14) && (iVar9 < *(int *)(iVar20 + 0x10))) ||
          (uVar12 = *(uint *)(iVar20 + 0x18), uVar12 == 0xffffffff || uVar18 == 0xffffffff))))
      goto LAB_00189a1e;
      uVar6 = (param_3[1] - *param_3 >> 2) * -0x55555555;
      if (uVar18 < uVar6) {
        if (uVar12 < uVar6) {
LAB_0018998a:
          uVar15 = uVar15 + 1;
          uVar18 = (iVar17 >> 3) * -0x55555555;
          if (uVar18 <= uVar15) goto LAB_00189a52;
          goto LAB_00189996;
        }
        if (((int)uVar18 < 0) || (uVar6 = *param_1, (int)uVar6 <= (int)uVar18)) {
          FUN_0001bd14();
          goto LAB_0018a282;
        }
        uVar2 = param_1[0xf];
        iVar4 = *(int *)(uVar2 + uVar18 * 4);
        if (*(int *)(iVar4 + 8) == 4) {
          uVar13 = ~uVar12 >> 0x1f;
          if ((int)uVar6 <= (int)uVar12) {
            uVar13 = 0;
          }
          *(undefined4 *)(iVar4 + 4) = 0;
          if (uVar13 == 0) {
            FUN_0024f8a8(auStack_c8,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                         ,0x46);
            poVar1 = (ostream *)FUN_0024ffcc(auStack_c8);
            std::operator<<(poVar1,"\n\t\tsetNodeType size wrong\n");
            FUN_0024ff84(auStack_c8);
            puVar3 = (undefined4 *)__cxa_allocate_exception(4);
            *puVar3 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar3,&char_const*::typeinfo,0);
          }
          iVar4 = *(int *)(iVar4 + 0xc);
          iVar17 = *(int *)(uVar2 + uVar12 * 4);
          *(undefined4 *)(iVar17 + 4) = 2;
          if (-1 < iVar4 && iVar4 < (int)uVar6) {
            *(undefined4 *)(iVar17 + 0x24) = *(undefined4 *)(uVar2 + iVar4 * 4);
            FUN_00189794(param_1,*(undefined4 *)(*(int *)(uVar2 + uVar18 * 4) + 0xc),uVar12);
            goto LAB_00189a3e;
          }
          goto LAB_0018a2d6;
        }
        *(undefined4 *)(iVar4 + 4) = 0;
        if ((int)uVar12 < 0 || (int)uVar6 <= (int)uVar12) {
          FUN_0024f8a8(auStack_b8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                       ,0x46);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_b8);
          std::operator<<(poVar1,"\n\t\tsetNodeType size wrong\n");
          FUN_0024ff84(auStack_b8);
          puVar3 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar3 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar3,&char_const*::typeinfo,0);
        }
        iVar17 = *(int *)(uVar2 + uVar12 * 4);
        *(int *)(iVar17 + 0x24) = iVar4;
        *(undefined4 *)(iVar17 + 4) = 2;
        FUN_00189794(param_1,uVar18,uVar12);
      }
      else {
        if (uVar6 <= uVar12) goto LAB_0018998a;
        if (((int)uVar12 < 0) || (uVar6 = *param_1, (int)uVar6 <= (int)uVar12)) {
          FUN_0001bd14();
          FUN_0024ff84(iVar17);
          goto LAB_0018a226;
        }
        uVar2 = param_1[0xf];
        iVar4 = *(int *)(uVar2 + uVar12 * 4);
        if (*(int *)(iVar4 + 8) == 4) {
          bVar22 = uVar18 == 0;
          if (-1 < (int)uVar18) {
            bVar22 = uVar6 == uVar18;
          }
          *(undefined4 *)(iVar4 + 4) = 0;
          if (!bVar22 && (-1 < (int)uVar18 && (int)uVar18 <= (int)uVar6)) {
            uVar14 = *(uint *)(iVar4 + 0xc);
            iVar4 = *(int *)(uVar2 + uVar18 * 4);
            uVar13 = ~uVar14 >> 0x1f;
            if ((int)uVar6 <= (int)uVar14) {
              uVar13 = 0;
            }
            *(undefined4 *)(iVar4 + 4) = 2;
            if (uVar13 == 0) {
              FUN_0024f8a8(auStack_a8,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                           ,0x70);
              poVar1 = (ostream *)FUN_0024ffcc(auStack_a8);
              std::operator<<(poVar1,"\n\t\tsetNodeBelong size wrong\n");
              FUN_0024ff84(auStack_a8);
              puVar3 = (undefined4 *)__cxa_allocate_exception(4);
              *puVar3 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar3,&char_const*::typeinfo,0);
            }
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(uVar2 + uVar14 * 4);
            FUN_00189794(param_1,*(undefined4 *)(*(int *)(uVar2 + uVar12 * 4) + 0xc),uVar18);
            goto LAB_00189a3e;
          }
          goto LAB_0018a40e;
        }
        bVar22 = uVar18 == 0;
        if ((int)uVar18 >= 0) {
          bVar22 = uVar6 == uVar18;
        }
        *(undefined4 *)(iVar4 + 4) = 0;
        if (bVar22 || ((int)uVar18 < 0 || (int)uVar6 < (int)uVar18)) {
          FUN_0024f8a8(auStack_a0,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                       ,0x46);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_a0);
          std::operator<<(poVar1,"\n\t\tsetNodeType size wrong\n");
          FUN_0024ff84(auStack_a0);
          puVar3 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar3 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar3,&char_const*::typeinfo,0);
        }
        iVar17 = *(int *)(uVar2 + uVar18 * 4);
        *(int *)(iVar17 + 0x24) = iVar4;
        *(undefined4 *)(iVar17 + 4) = 2;
        FUN_00189794(param_1,uVar12,uVar18);
      }
    }
LAB_00189a3e:
    uVar15 = uVar15 + 1;
    iVar4 = *param_2;
    iVar17 = param_2[1] - iVar4;
    uVar18 = (iVar17 >> 3) * -0x55555555;
    if (uVar18 <= uVar15) goto LAB_00189a52;
    goto LAB_00189996;
  }
  goto LAB_00189e78;
LAB_00189a52:
  if (uVar18 != 0) {
    uVar15 = 0;
    do {
      iVar7 = iVar4 + uVar15 * 0x18;
      if (*(int *)(iVar4 + uVar15 * 0x18) == 0) {
        iVar9 = *(int *)(param_5 + 8);
        iVar10 = param_5 + 4;
        piVar5 = *(int **)(iVar7 + 8);
        iVar7 = *(int *)(iVar7 + 0xc);
        iVar20 = *piVar5;
        iVar19 = piVar5[1];
        iVar21 = *(int *)(iVar7 + -8);
        iVar7 = *(int *)(iVar7 + -4);
        if (iVar9 == 0) {
LAB_00189b02:
          FUN_0024f8a8(auStack_e8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                       ,0x116);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_e8);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar1,"\n\t\tcreateGraph id wrong\n",0x18);
          FUN_0024ff84(auStack_e8);
        }
        else {
          iVar16 = iVar9;
          iVar8 = iVar10;
          do {
            while ((iVar11 = iVar16, iVar16 = *(int *)(iVar11 + 0x14),
                   iVar19 != iVar16 && iVar16 <= iVar19 ||
                   ((iVar19 == iVar16 && (*(int *)(iVar11 + 0x10) < iVar20))))) {
              iVar16 = *(int *)(iVar11 + 0xc);
              if (*(int *)(iVar11 + 0xc) == 0) goto LAB_00189ac8;
            }
            iVar16 = *(int *)(iVar11 + 8);
            iVar8 = iVar11;
          } while (*(int *)(iVar11 + 8) != 0);
LAB_00189ac8:
          if (((iVar8 == iVar10) || (iVar19 < *(int *)(iVar8 + 0x14))) ||
             ((iVar19 == *(int *)(iVar8 + 0x14) && (iVar20 < *(int *)(iVar8 + 0x10))))) {
            iVar19 = -1;
          }
          else {
            iVar19 = *(int *)(iVar8 + 0x18);
          }
          iVar20 = iVar10;
          do {
            while ((iVar16 = iVar9, iVar9 = *(int *)(iVar16 + 0x14), iVar7 == iVar9 || iVar7 < iVar9
                   && ((iVar7 != iVar9 || (iVar21 <= *(int *)(iVar16 + 0x10)))))) {
              iVar9 = *(int *)(iVar16 + 8);
              iVar20 = iVar16;
              if (*(int *)(iVar16 + 8) == 0) goto LAB_00189af4;
            }
            iVar9 = *(int *)(iVar16 + 0xc);
          } while (*(int *)(iVar16 + 0xc) != 0);
LAB_00189af4:
          if (((iVar20 == iVar10) || (iVar7 < *(int *)(iVar20 + 0x14))) ||
             (((iVar7 == *(int *)(iVar20 + 0x14) && (iVar21 < *(int *)(iVar20 + 0x10))) ||
              (uVar18 = *(uint *)(iVar20 + 0x18), uVar18 == 0xffffffff || iVar19 == -1))))
          goto LAB_00189b02;
          if ((iVar19 < 0) || (uVar12 = *param_1, (int)uVar12 <= iVar19)) {
            puVar3 = (undefined4 *)__cxa_allocate_exception(4);
            *puVar3 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar3,&char_const*::typeinfo,0);
          }
          uVar6 = param_1[0xf];
          iVar7 = *(int *)(uVar6 + iVar19 * 4);
          iVar9 = *(int *)(iVar7 + 4);
          if (iVar9 == 3) {
            uVar2 = ~uVar18 >> 0x1f;
            if ((int)uVar12 <= (int)uVar18) {
              uVar2 = 0;
            }
            if (uVar2 == 0) {
              FUN_0001bd14();
              goto LAB_0018a4cc;
            }
            iVar10 = *(int *)(uVar6 + uVar18 * 4);
            iVar19 = *(int *)(iVar10 + 4);
            if (iVar19 != 0) goto LAB_00189d20;
            *(undefined4 *)(iVar7 + 4) = 1;
            local_98 = *(undefined4 *)(iVar7 + 0x10);
            local_94 = *(undefined4 *)(iVar7 + 0x14);
          }
          else {
            uVar2 = ~uVar18 >> 0x1f;
            if ((int)uVar12 <= (int)uVar18) {
              uVar2 = 0;
            }
            if (uVar2 == 0) {
              puVar3 = (undefined4 *)__cxa_allocate_exception(4);
              *puVar3 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar3,&char_const*::typeinfo,0);
            }
            iVar10 = *(int *)(uVar6 + uVar18 * 4);
            iVar19 = *(int *)(iVar10 + 4);
            if (iVar9 == 0 && iVar19 == 3) {
              local_98 = *(undefined4 *)(iVar10 + 0x10);
              local_94 = *(undefined4 *)(iVar10 + 0x14);
              *(undefined4 *)(iVar10 + 4) = 1;
            }
            else {
LAB_00189d20:
              if (iVar9 == 1 && iVar19 == 3) {
                local_98 = *(undefined4 *)(iVar10 + 0x10);
                local_94 = *(undefined4 *)(iVar10 + 0x14);
                *(undefined4 *)(iVar10 + 4) = 1;
              }
              else {
                if (iVar19 != 1 || iVar9 != 3) goto LAB_00189a6a;
                *(undefined4 *)(iVar7 + 4) = 1;
                local_98 = *(undefined4 *)(iVar7 + 0x10);
                local_94 = *(undefined4 *)(iVar7 + 0x14);
              }
            }
          }
          local_88 = 0;
          local_80 = 0;
          local_78 = 0;
          local_90 = 0x406f400000000000;
          FUN_002c5194(&local_70,&local_98,2,&local_90,1,8,0);
        }
        iVar4 = *param_2;
        iVar17 = param_2[1] - iVar4;
      }
LAB_00189a6a:
      uVar18 = (iVar17 >> 3) * -0x55555555;
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar18);
    if (uVar18 != 0) {
      uVar15 = 0;
LAB_00189dc8:
      iVar7 = iVar4 + uVar15 * 0x18;
      if (*(int *)(iVar4 + uVar15 * 0x18) != 0) goto LAB_00189dbc;
      iVar9 = *(int *)(param_5 + 8);
      iVar10 = param_5 + 4;
      piVar5 = *(int **)(iVar7 + 8);
      iVar7 = *(int *)(iVar7 + 0xc);
      iVar21 = *piVar5;
      iVar20 = piVar5[1];
      iVar19 = *(int *)(iVar7 + -8);
      iVar7 = *(int *)(iVar7 + -4);
      if (iVar9 == 0) {
LAB_00189e42:
        FUN_0024f8a8(auStack_e0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                     ,0x143);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_e0);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1,"\n\t\tcreateGraph id wrong\n",0x18);
        FUN_0024ff84(auStack_e0);
      }
      else {
        iVar16 = iVar9;
        iVar8 = iVar10;
        do {
          while ((iVar11 = iVar16, iVar16 = *(int *)(iVar11 + 0x14),
                 iVar20 != iVar16 && iVar16 <= iVar20 ||
                 ((iVar20 == iVar16 && (*(int *)(iVar11 + 0x10) < iVar21))))) {
            iVar16 = *(int *)(iVar11 + 0xc);
            if (*(int *)(iVar11 + 0xc) == 0) goto LAB_00189e10;
          }
          iVar16 = *(int *)(iVar11 + 8);
          iVar8 = iVar11;
        } while (*(int *)(iVar11 + 8) != 0);
LAB_00189e10:
        if (((iVar8 == iVar10) || (iVar20 < *(int *)(iVar8 + 0x14))) ||
           ((iVar20 == *(int *)(iVar8 + 0x14) && (iVar21 < *(int *)(iVar8 + 0x10))))) {
          uVar18 = 0xffffffff;
        }
        else {
          uVar18 = *(uint *)(iVar8 + 0x18);
        }
        iVar20 = iVar10;
        do {
          while ((iVar21 = iVar9, iVar9 = *(int *)(iVar21 + 0x14), iVar7 == iVar9 || iVar7 < iVar9
                 && ((iVar7 != iVar9 || (iVar19 <= *(int *)(iVar21 + 0x10)))))) {
            iVar9 = *(int *)(iVar21 + 8);
            iVar20 = iVar21;
            if (*(int *)(iVar21 + 8) == 0) goto LAB_00189e36;
          }
          iVar9 = *(int *)(iVar21 + 0xc);
        } while (*(int *)(iVar21 + 0xc) != 0);
LAB_00189e36:
        if (((iVar20 == iVar10) || (iVar7 < *(int *)(iVar20 + 0x14))) ||
           (((iVar7 == *(int *)(iVar20 + 0x14) && (iVar19 < *(int *)(iVar20 + 0x10))) ||
            (iVar7 = *(int *)(iVar20 + 0x18), iVar7 == -1 || uVar18 == 0xffffffff))))
        goto LAB_00189e42;
        if ((iVar7 < 0) || (uVar12 = *param_1, (int)uVar12 <= iVar7)) {
LAB_0018a31c:
          puVar3 = (undefined4 *)__cxa_allocate_exception(4);
          *puVar3 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar3,&char_const*::typeinfo,0);
        }
        uVar6 = param_1[0xf];
        iVar9 = *(int *)(uVar6 + iVar7 * 4);
        if (*(int *)(iVar9 + 4) == 1) {
          bVar22 = uVar18 == 0;
          if (-1 < (int)uVar18) {
            bVar22 = uVar12 == uVar18;
          }
          if (!bVar22 && (-1 < (int)uVar18 && (int)uVar18 <= (int)uVar12)) {
            iVar10 = *(int *)(uVar6 + uVar18 * 4);
            if (*(int *)(iVar10 + 4) == 0) {
              if (*(int *)(iVar9 + 8) == 4) {
                uVar13 = *(uint *)(iVar9 + 0xc);
                uVar2 = ~uVar13 >> 0x1f;
                if ((int)uVar12 <= (int)uVar13) {
                  uVar2 = 0;
                }
                if (uVar2 == 0) {
LAB_0018a454:
                  FUN_0024f8a8(&local_98,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                               ,0x70);
                  poVar1 = (ostream *)FUN_0024ffcc(&local_98);
                  std::operator<<(poVar1,"\n\t\tsetNodeBelong size wrong\n");
                  FUN_0024ff84(&local_98);
                  puVar3 = (undefined4 *)__cxa_allocate_exception(4);
                  *puVar3 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(puVar3,&char_const*::typeinfo,0);
                }
                *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(uVar6 + uVar13 * 4);
                FUN_00189794(param_1,*(undefined4 *)(*(int *)(uVar6 + iVar7 * 4) + 0xc),uVar18);
                if ((int)*param_1 <= iVar7) {
                  FUN_0001bd14();
                  goto LAB_0018a454;
                }
                FUN_001896e8(param_1,uVar18,
                             *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0xc));
              }
              else {
                *(int *)(iVar10 + 0x24) = iVar9;
                FUN_00189794(param_1,iVar7,uVar18);
LAB_00189fde:
                FUN_001896e8(param_1,uVar18,iVar7);
              }
            }
            else {
              if (*(int *)(iVar10 + 4) != 1) goto LAB_00189dbc;
              if (*(int *)(iVar9 + 8) == 4) {
                FUN_001896e8(param_1,uVar18,*(undefined4 *)(iVar9 + 0xc));
                if ((int)*param_1 <= iVar7) goto LAB_0018a2d2;
                FUN_001896e8(param_1,*(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0xc),
                             uVar18);
              }
              else {
                if (*(int *)(iVar10 + 8) != 4) {
                  FUN_001896e8(param_1,iVar7,uVar18);
                  goto LAB_00189fde;
                }
                FUN_001896e8(param_1,iVar7,*(undefined4 *)(iVar10 + 0xc));
                if ((int)*param_1 <= (int)uVar18) {
                  FUN_0001bd14();
LAB_0018a2ce:
                  FUN_0001bd14();
LAB_0018a2d2:
                  FUN_0001bd14();
LAB_0018a2d6:
                  FUN_0024f8a8(auStack_c0,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                               ,0x70);
                  poVar1 = (ostream *)FUN_0024ffcc(auStack_c0);
                  std::operator<<(poVar1,"\n\t\tsetNodeBelong size wrong\n");
                  FUN_0024ff84(auStack_c0);
                  puVar3 = (undefined4 *)__cxa_allocate_exception(4);
                  *puVar3 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(puVar3,&char_const*::typeinfo,0);
                }
                FUN_001896e8(param_1,*(undefined4 *)(*(int *)(param_1[0xf] + uVar18 * 4) + 0xc),
                             iVar7);
              }
            }
            goto LAB_00189e64;
          }
LAB_0018a4cc:
          FUN_0001bd14();
LAB_0018a282:
          FUN_0024ff84(uVar15);
LAB_0018a226:
          FUN_00050150(&local_70);
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        if (*(int *)(iVar9 + 4) != 0) {
LAB_00189dbc:
          uVar15 = uVar15 + 1;
          if ((uint)((iVar17 >> 3) * -0x55555555) <= uVar15) goto LAB_00189e78;
          goto LAB_00189dc8;
        }
        bVar22 = uVar18 == 0;
        if ((int)uVar18 >= 0) {
          bVar22 = uVar12 == uVar18;
        }
        if (bVar22 || ((int)uVar18 < 0 || (int)uVar12 < (int)uVar18)) {
          FUN_0001bd14();
          goto LAB_0018a31c;
        }
        iVar19 = *(int *)(uVar6 + uVar18 * 4);
        iVar10 = uVar18 * 4;
        if (*(int *)(iVar19 + 4) == 1) {
          if (*(int *)(iVar19 + 8) != 4) {
            *(int *)(iVar9 + 0x24) = iVar19;
            FUN_00189794(param_1,uVar18,iVar7);
            FUN_001896e8(param_1,iVar7,uVar18);
            goto LAB_00189e64;
          }
          iVar4 = *(int *)(iVar19 + 0xc);
          if (iVar4 < 0 || (int)uVar12 <= iVar4) {
            FUN_0024f8a8(&local_90,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                         ,0x70);
            poVar1 = (ostream *)FUN_0024ffcc(&local_90);
            std::operator<<(poVar1,"\n\t\tsetNodeBelong size wrong\n");
            FUN_0024ff84(&local_90);
            puVar3 = (undefined4 *)__cxa_allocate_exception(4);
            *puVar3 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar3,&char_const*::typeinfo,0);
          }
          *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(uVar6 + iVar4 * 4);
          FUN_00189794(param_1,*(undefined4 *)(*(int *)(uVar6 + iVar10) + 0xc),iVar7);
          if ((int)*param_1 <= (int)uVar18) {
            FUN_0001bd14();
            goto LAB_0018a282;
          }
          FUN_001896e8(param_1,iVar7,*(undefined4 *)(*(int *)(param_1[0xf] + iVar10) + 0xc));
        }
        else {
          if (*(int *)(iVar19 + 4) != 0) goto LAB_00189dbc;
          if (*(int *)(iVar9 + 8) == 4) {
            FUN_00189794(param_1,uVar18,*(undefined4 *)(iVar9 + 0xc));
            if ((int)*param_1 <= iVar7) goto LAB_0018a2ce;
            FUN_00189794(param_1,*(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0xc),uVar18);
          }
          else if (*(int *)(iVar19 + 8) == 4) {
            FUN_00189794(param_1,iVar7,*(undefined4 *)(iVar19 + 0xc));
            if ((int)*param_1 <= (int)uVar18) {
              FUN_0001bd14();
LAB_0018a40e:
              FUN_0024f8a8(auStack_b0,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"
                           ,0x46);
              poVar1 = (ostream *)FUN_0024ffcc(auStack_b0);
              std::operator<<(poVar1,"\n\t\tsetNodeType size wrong\n");
              FUN_0024ff84(auStack_b0);
              puVar3 = (undefined4 *)__cxa_allocate_exception(4);
              *puVar3 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar3,&char_const*::typeinfo,0);
            }
            FUN_00189794(param_1,*(undefined4 *)(*(int *)(param_1[0xf] + iVar10) + 0xc),iVar7);
          }
          else {
            FUN_00189794(param_1,uVar18,iVar7);
            FUN_00189794(param_1,iVar7,uVar18);
          }
        }
      }
LAB_00189e64:
      uVar15 = uVar15 + 1;
      iVar4 = *param_2;
      iVar17 = param_2[1] - iVar4;
      if ((uint)((iVar17 >> 3) * -0x55555555) <= uVar15) goto LAB_00189e78;
      goto LAB_00189dc8;
    }
  }
LAB_00189e78:
  if (local_5c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_5c);
      iVar4 = *local_5c;
      bVar22 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar22);
    *local_5c = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_70);
    }
  }
  iVar4 = 0;
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  local_60 = 0;
  if (0 < local_6c) {
    puVar3 = local_48 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_6c);
  }
  local_5c = (int *)0x0;
  if (local_44 != &local_40) {
    FUN_0027f94c();
  }
  return;
}

