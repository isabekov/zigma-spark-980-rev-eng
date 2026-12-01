// rea decompile_all
// name: FUN_003952f8
// address: 0x3952f8
// body: available
// range: 0x3952f8-0x39579f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39535e to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39579c to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003952f8(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined2 *param_6,undefined2 *param_7)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  puVar10 = (undefined4 *)*param_1;
  if ((puVar10[4] & 4) == 0) {
    iVar11 = 1;
  }
  else {
    iVar11 = 2;
  }
  if ((int)(puVar10[4] << 0x1e) < 0) {
    bVar15 = false;
  }
  else if (param_4 == param_5 && param_3 == param_4) {
    bVar15 = false;
  }
  else {
    bVar15 = true;
  }
  if (0xff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(*(undefined4 *)*puVar10,"color-map index out of range");
  }
  if (param_7 == (undefined2 *)0x3) {
    param_7 = (undefined2 *)param_1[8];
    if (param_7 == (undefined2 *)0x0) {
      iVar7 = *(int *)(*(int *)*puVar10 + 0x424);
      iVar5 = FUN_003925cc(iVar7);
      if (iVar5 != 0) {
        if ((99999 < iVar7) ||
           ((iVar7 != 0 && (iVar5 = FUN_003925cc((iVar7 * 0xb + 2) / 5), iVar5 != 0)))) {
          param_1[8] = 3;
          uVar4 = FUN_00391ac8(iVar7);
          param_7 = (undefined2 *)param_1[8];
          param_1[9] = uVar4;
          goto LAB_0039536a;
        }
        param_1[8] = 1;
        goto LAB_003954c8;
      }
      param_1[8] = 4;
      goto LAB_0039543c;
    }
LAB_0039536a:
    if (param_7 != (undefined2 *)0x3) goto LAB_00395344;
    uVar4 = param_1[9];
    param_3 = FUN_00392f90(param_3 * 0x101,uVar4);
    param_4 = FUN_00392f90(param_4 * 0x101,uVar4);
    param_5 = FUN_00392f90(param_5 * 0x101,uVar4);
    bVar1 = bVar15;
    if (iVar11 == 2) {
      bVar1 = true;
    }
    if (!bVar1) {
      uVar12 = param_3 * 0xff >> 0xf;
      uVar13 = param_4 * 0xff >> 0xf;
      uVar3 = param_5 * 0xff >> 0xf;
      param_7 = (undefined2 *)(uint)(byte)(&DAT_00414174)[uVar12];
      param_3 = ((uint)(ushort)(&DAT_00414374)[uVar12] +
                 ((int)param_7 * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) & 0xffff) >> 8;
      param_4 = ((uint)(ushort)(&DAT_00414374)[uVar13] +
                 ((uint)(byte)(&DAT_00414174)[uVar13] * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      param_5 = ((uint)(ushort)(&DAT_00414374)[uVar3] +
                 ((uint)(byte)(&DAT_00414174)[uVar3] * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      goto LAB_0039545c;
    }
LAB_00395448:
    param_7 = (undefined2 *)((int)param_6 * 0x101);
    param_6 = param_7;
LAB_00395450:
    if (!bVar15) {
LAB_00395454:
      if (iVar11 == 1) {
        uVar13 = param_3 * 0xff >> 0xf;
        uVar14 = param_5 * 0xff >> 0xf;
        uVar6 = param_4 * 0xff >> 0xf;
        uVar3 = puVar10[4];
        param_6 = (undefined2 *)((int)param_6 * 0xff + 0x807fU >> 0x10);
        uVar12 = uVar3 & 0x21;
        param_3 = ((uint)(ushort)(&DAT_00414374)[uVar13] +
                   ((uint)(byte)(&DAT_00414174)[uVar13] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        uVar13 = (uint)(uVar12 == 0x21);
        param_4 = ((uint)(ushort)(&DAT_00414374)[uVar6] +
                   ((uint)(byte)(&DAT_00414174)[uVar6] * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        param_5 = ((uint)(ushort)(&DAT_00414374)[uVar14] +
                   ((uint)(byte)(&DAT_00414174)[uVar14] * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        if ((uVar3 & 0x10) == 0) {
          param_7 = (undefined2 *)0x2;
          iVar5 = 0;
        }
        else {
          param_7 = (undefined2 *)0x0;
          iVar5 = 2;
        }
        goto LAB_00395486;
      }
      goto LAB_0039545c;
    }
LAB_003954f6:
    param_7 = (undefined2 *)0x1b38;
    iVar5 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
    if (iVar11 == 2) {
      uVar3 = puVar10[4];
      param_4 = iVar5 + 0x4000U >> 0xf;
      uVar12 = uVar3 & 0x21;
      bVar15 = (uVar3 & 0x10) == 0;
      if (bVar15) {
        param_7 = (undefined2 *)0x2;
      }
      uVar13 = (uint)(uVar12 == 0x21);
      if (bVar15) {
        iVar5 = 0;
      }
      else {
        param_7 = (undefined2 *)0x0;
        iVar5 = 2;
      }
      param_3 = param_4;
      param_5 = param_4;
      goto LAB_003955b8;
    }
    uVar3 = puVar10[4];
    param_7 = &DAT_00414374;
    uVar12 = uVar3 & 0x21;
    uVar6 = (iVar5 + 0x80U >> 8) * 0xff + 0x40;
    uVar14 = uVar6 >> 0x16;
    uVar13 = (uint)(uVar12 == 0x21);
    bVar15 = (uVar3 & 0x10) == 0;
    if (bVar15) {
      param_7 = (undefined2 *)0x2;
    }
    param_4 = ((uint)(ushort)(&DAT_00414374)[uVar14] +
               ((uint)(byte)(&DAT_00414174)[uVar14] * ((uVar6 & 0x3fffff) >> 7) >> 0xc) & 0xffff) >>
              8;
    iVar5 = 0;
    param_3 = param_4;
    param_5 = param_4;
    if (bVar15) goto LAB_00395486;
LAB_0039547a:
    param_7 = (undefined2 *)0x0;
    iVar5 = 2;
  }
  else {
LAB_00395344:
    if (param_7 == (undefined2 *)0x4) {
LAB_0039543c:
      param_3 = param_3 * 0x101;
      param_4 = param_4 * 0x101;
      param_5 = param_5 * 0x101;
      goto LAB_00395448;
    }
    if (param_7 != (undefined2 *)0x1) {
      if (param_7 != (undefined2 *)0x2) {
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(*(undefined4 *)*puVar10,"bad encoding (internal error)");
      }
      goto LAB_00395450;
    }
LAB_003954c8:
    bVar1 = bVar15;
    if (iVar11 == 2) {
      bVar1 = true;
    }
    param_7 = (undefined2 *)0x0;
    if (bVar1) {
      param_6 = (undefined2 *)((int)param_6 * 0x101);
      param_7 = &DAT_00414774;
      param_3 = (uint)(ushort)(&DAT_00414774)[param_3];
      param_4 = (uint)(ushort)(&DAT_00414774)[param_4];
      param_5 = (uint)(ushort)(&DAT_00414774)[param_5];
      if (bVar15) goto LAB_003954f6;
      goto LAB_00395454;
    }
LAB_0039545c:
    uVar3 = puVar10[4];
    uVar12 = uVar3 & 0x21;
    bVar15 = (uVar3 & 0x10) == 0;
    if (bVar15) {
      param_7 = (undefined2 *)0x2;
    }
    uVar13 = (uint)(uVar12 == 0x21);
    iVar5 = 0;
    if (!bVar15) goto LAB_0039547a;
  }
  if (iVar11 == 2) {
LAB_003955b8:
    iVar11 = (uVar3 & 3) + 1;
    iVar7 = iVar11 * param_2 * 2 + param_1[3];
    uVar8 = (undefined2)param_4;
    if (iVar11 != 3) {
      if (iVar11 != 4) {
        if (iVar11 == 2) {
          *(undefined2 *)(iVar7 + (uint)(uVar12 != 0x21) * 2) = param_6._0_2_;
        }
        if (param_6 < (undefined2 *)0xffff) {
          if (param_6 == (undefined2 *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = (undefined2)
                    (((uint)((ulonglong)((int)param_6 * param_4 + 0x7fff) * 0x80008001 >> 0x20) &
                     0x7fffffff) >> 0xf);
          }
        }
        *(undefined2 *)(iVar7 + uVar13 * 2) = uVar8;
        return;
      }
      if (uVar13 == 0) {
        iVar11 = 6;
      }
      else {
        iVar11 = 0;
      }
      *(undefined2 *)(iVar7 + iVar11) = param_6._0_2_;
    }
    if (param_6 < (undefined2 *)0xffff) {
      if (param_6 == (undefined2 *)0x0) {
        uVar8 = 0;
        uVar2 = 0;
        uVar9 = uVar8;
      }
      else {
        uVar2 = (undefined2)
                (((uint)((ulonglong)(param_5 * (int)param_6 + 0x7fff) * 0x80008001 >> 0x20) &
                 0x7fffffff) >> 0xf);
        uVar8 = (undefined2)
                (((uint)((ulonglong)((int)param_6 * param_4 + 0x7fff) * 0x80008001 >> 0x20) &
                 0x7fffffff) >> 0xf);
        uVar9 = (short)(((uint)((ulonglong)((int)param_6 * param_3 + 0x7fff) * 0x80008001 >> 0x20) &
                        0x7fffffff) >> 0xf);
      }
    }
    else {
      uVar2 = (undefined2)param_5;
      uVar9 = (undefined2)param_3;
    }
    *(undefined2 *)(iVar7 + ((int)param_7 + uVar13) * 2) = uVar2;
    *(undefined2 *)(iVar7 + (uVar13 + 1) * 2) = uVar8;
    *(undefined2 *)(iVar7 + (iVar5 + uVar13) * 2) = uVar9;
    return;
  }
LAB_00395486:
  iVar11 = (uVar3 & 3) + 1;
  iVar7 = iVar11 * param_2 + param_1[3];
  if (iVar11 != 3) {
    if (iVar11 != 4) {
      if (iVar11 == 2) {
        *(undefined1 *)(iVar7 + (uint)(uVar12 != 0x21)) = param_6._0_1_;
      }
      *(char *)(iVar7 + uVar13) = (char)param_4;
      return;
    }
    if (uVar13 == 0) {
      iVar11 = 3;
    }
    else {
      iVar11 = 0;
    }
    *(undefined1 *)(iVar7 + iVar11) = param_6._0_1_;
  }
  *(char *)((int)param_7 + iVar7 + uVar13) = (char)param_5;
  *(char *)(iVar7 + uVar13 + 1) = (char)param_4;
  *(char *)(iVar5 + iVar7 + uVar13) = (char)param_3;
  return;
}

