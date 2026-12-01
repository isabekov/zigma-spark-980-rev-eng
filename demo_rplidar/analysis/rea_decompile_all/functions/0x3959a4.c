// rea decompile_all
// name: FUN_003959a4
// address: 0x3959a4
// body: available
// range: 0x3959a4-0x395c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x395a04 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003959a4(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  bool bVar18;
  uint local_3c;
  undefined1 *local_2c;
  
  uVar9 = 0;
  local_3c = 0;
  do {
    uVar11 = 0;
    do {
      uVar6 = 0;
      uVar10 = uVar9;
      do {
        uVar9 = uVar10 + 1;
        uVar4 = ((undefined4 *)*param_1)[4];
        if ((uVar4 & 4) == 0) {
          puVar16 = (undefined1 *)0x1;
        }
        else {
          puVar16 = (undefined1 *)0x2;
        }
        if (((uVar4 & 2) == 0) && (uVar11 != uVar6 || local_3c != uVar11)) {
          if (0xff < uVar10) goto LAB_003959fc;
          iVar14 = (uint)(ushort)(&DAT_00414774)[uVar6] * 0x93e +
                   (uint)(ushort)(&DAT_00414774)[local_3c] * 0x1b38 +
                   (uint)(ushort)(&DAT_00414774)[uVar11] * 0x5b8a;
          if (puVar16 == (undefined1 *)0x2) {
            uVar7 = (undefined2)(iVar14 + 0x4000U >> 0xf);
            uVar2 = (uint)((uVar4 & 0x21) == 0x21);
            uVar13 = uVar7;
            uVar8 = uVar7;
            if ((uVar4 & 0x10) != 0) goto LAB_00395ae2;
            iVar14 = 0;
            local_2c = puVar16;
            goto LAB_00395aea;
          }
          local_2c = &DAT_00414174;
          bVar18 = (uVar4 & 0x10) == 0;
          uVar15 = (iVar14 + 0x80U >> 8) * 0xff + 0x40;
          uVar1 = uVar15 >> 0x16;
          uVar17 = (uint)(byte)(&DAT_00414174)[uVar1];
          uVar2 = (uint)((uVar4 & 0x21) == 0x21);
          uVar15 = uVar17 * ((uVar15 & 0x3fffff) >> 7);
          if (bVar18) {
            uVar17 = 2;
          }
          uVar15 = (uint)(ushort)(&DAT_00414374)[uVar1] + (uVar15 >> 0xc) & 0xffff;
          uVar1 = uVar15 >> 8;
          uVar12 = (undefined1)(uVar15 >> 8);
          uVar15 = uVar1;
          if (bVar18) {
            iVar14 = 0;
          }
          else {
            iVar14 = 2;
            uVar17 = 0;
          }
LAB_00395a42:
          iVar5 = (uVar4 & 3) + 1;
          iVar3 = iVar5 * uVar10 + param_1[3];
          if (iVar5 != 3) {
            if (iVar5 != 4) {
              if (iVar5 == 2) {
                *(undefined1 *)(iVar3 + (uint)((uVar4 & 0x21) != 0x21)) = 0xff;
              }
              *(char *)(iVar3 + uVar2) = (char)uVar15;
              goto LAB_00395a5e;
            }
            if (uVar2 == 0) {
              iVar5 = 3;
            }
            else {
              iVar5 = 0;
            }
            *(undefined1 *)(iVar3 + iVar5) = 0xff;
          }
          *(char *)(iVar3 + uVar2 + uVar17) = (char)uVar1;
          *(char *)(iVar3 + uVar2 + 1) = (char)uVar15;
          *(undefined1 *)(iVar14 + iVar3 + uVar2) = uVar12;
        }
        else {
          if (0xff < uVar10) {
LAB_003959fc:
                    /* WARNING: Subroutine does not return */
            FUN_00393e54(**(undefined4 **)*param_1,"color-map index out of range");
          }
          if (puVar16 != (undefined1 *)0x2) {
            uVar12 = (undefined1)local_3c;
            uVar2 = (uint)((uVar4 & 0x21) == 0x21);
            if ((uVar4 & 0x10) == 0) {
              uVar17 = 2;
              iVar14 = 0;
            }
            else {
              uVar17 = 0;
              iVar14 = 2;
            }
            uVar1 = uVar6;
            uVar15 = uVar11;
            goto LAB_00395a42;
          }
          bVar18 = (uVar4 & 0x10) == 0;
          uVar2 = (uint)((uVar4 & 0x21) == 0x21);
          if (bVar18) {
            local_2c = puVar16;
          }
          uVar13 = (&DAT_00414774)[local_3c];
          uVar8 = (&DAT_00414774)[uVar11];
          uVar7 = (&DAT_00414774)[uVar6];
          iVar14 = 0;
          if (!bVar18) {
LAB_00395ae2:
            iVar14 = 2;
            local_2c = (undefined1 *)0x0;
          }
LAB_00395aea:
          iVar5 = (uVar4 & 3) + 1;
          iVar3 = uVar10 * iVar5 * 2 + param_1[3];
          if (iVar5 != 3) {
            if (iVar5 != 4) {
              if (iVar5 == 2) {
                *(undefined2 *)(iVar3 + (uint)((uVar4 & 0x21) != 0x21) * 2) = 0xffff;
              }
              *(undefined2 *)(iVar3 + uVar2 * 2) = uVar8;
              goto LAB_00395a5e;
            }
            if (uVar2 == 0) {
              iVar5 = 6;
            }
            else {
              iVar5 = 0;
            }
            *(undefined2 *)(iVar3 + iVar5) = 0xffff;
          }
          *(undefined2 *)(iVar3 + (int)(local_2c + uVar2) * 2) = uVar7;
          *(undefined2 *)(iVar3 + (uVar2 + 1) * 2) = uVar8;
          *(undefined2 *)(iVar3 + (iVar14 + uVar2) * 2) = uVar13;
        }
LAB_00395a5e:
        uVar6 = uVar6 + 0x33;
        uVar10 = uVar9;
      } while (uVar6 != 0x132);
      uVar11 = uVar11 + 0x33;
    } while (uVar11 != 0x132);
    local_3c = local_3c + 0x33;
    if (local_3c == 0x132) {
      return uVar9;
    }
  } while( true );
}

