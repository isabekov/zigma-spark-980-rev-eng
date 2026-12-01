// rea decompile_all
// name: FUN_000377cc
// address: 0x377cc
// body: available
// range: 0x377cc-0x37d99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x37d96 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000377cc(uint *param_1,uint *param_2,uint param_3,uint param_4,byte param_5)

{
  void *__dest;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  uint local_34;
  
  uVar4 = (uint)param_5;
  if (param_4 != 0) {
    uVar11 = *param_1;
    uVar10 = param_1[3];
    puVar15 = (uint *)param_1[2];
    uVar2 = (uVar10 - param_1[1]) + ((int)puVar15 - uVar11) * 8;
    if (((param_1[4] - uVar11) * 8 - param_1[1]) - uVar2 < param_4) {
      if (0x7fffffe0 - uVar2 < param_4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector<bool>::_M_fill_insert");
      }
      uVar11 = param_4;
      if (param_4 < uVar2) {
        uVar11 = uVar2;
      }
      if (uVar2 + uVar11 < 0x7fffffe1 && !CARRY4(uVar2,uVar11)) {
        local_34 = (uVar2 + uVar11 + 0x1f >> 5) << 2;
      }
      else {
        local_34 = 0xffffffc;
      }
      __dest = operator_new(local_34);
      uVar11 = (int)param_2 - (int)*param_1;
      if (uVar11 >> 2 != 0) {
        memmove(__dest,(void *)*param_1,uVar11);
      }
      puVar15 = (uint *)(uVar11 + (int)__dest);
      if ((int)param_3 < 1) {
        uVar11 = 0;
      }
      else {
        uVar2 = 0;
        puVar9 = param_2;
        uVar10 = param_3;
        do {
          uVar5 = 1 << (uVar2 & 0xff);
          uVar11 = uVar2 + 1;
          uVar3 = *puVar15 & ~uVar5;
          if ((uVar5 & *puVar9) != 0) {
            uVar3 = uVar5 | *puVar15;
          }
          if (uVar2 == 0x1f) {
            uVar11 = 0;
            puVar9 = puVar9 + 1;
          }
          *puVar15 = uVar3;
          if (uVar2 == 0x1f) {
            puVar15 = puVar15 + 1;
          }
          uVar10 = uVar10 - 1;
          uVar2 = uVar11;
        } while (uVar10 != 0);
      }
      uVar3 = param_4 + uVar11;
      uVar2 = uVar3 & 0x1f;
      uVar10 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
      if (!CARRY4(param_4,uVar11)) {
        uVar10 = uVar3;
      }
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0x1f);
      }
      puVar9 = puVar15 + ((int)uVar10 >> 5);
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 0x20;
        puVar9 = puVar9 + -1;
      }
      if (puVar9 == puVar15) {
        puVar15 = puVar9;
        if (uVar4 == 0) {
          while (puVar9 != puVar15 || uVar2 != uVar11) {
            uVar4 = 0;
            bVar16 = uVar11 != 0x1f;
            if (bVar16) {
              uVar4 = uVar11 + 1;
            }
            *puVar15 = *puVar15 & ~(1 << (uVar11 & 0xff));
            uVar11 = uVar4;
            if (!bVar16) {
              puVar15 = puVar15 + 1;
            }
          }
        }
        else {
          while (puVar9 != puVar15 || uVar2 != uVar11) {
            uVar4 = uVar11 & 0xff;
            bVar16 = uVar11 != 0x1f;
            if (bVar16) {
              uVar11 = uVar11 + 1;
            }
            *puVar15 = *puVar15 | 1 << uVar4;
            if (!bVar16) {
              puVar15 = puVar15 + 1;
              uVar11 = 0;
            }
          }
        }
      }
      else {
        puVar12 = puVar15 + 1;
        uVar10 = -uVar4;
        if (puVar9 != puVar12) {
          puVar8 = puVar9 + -7;
          bVar17 = (uint *)0x1a < puVar9;
          bVar16 = puVar9 == (uint *)0x1b;
          if ((uint *)0x1b < puVar9) {
            bVar17 = puVar15 + 2 <= puVar8;
            bVar16 = puVar8 == puVar15 + 2;
          }
          if (!bVar17 || bVar16) {
            puVar1 = puVar12;
          }
          else {
            puVar7 = puVar15 + 9;
            do {
              puVar14 = puVar7 + 1;
              HintPreloadData(puVar7 + 0x2a);
              puVar7[-8] = uVar10;
              puVar7[-7] = uVar10;
              puVar7[-6] = uVar10;
              puVar7[-5] = uVar10;
              puVar7[-4] = uVar10;
              puVar7[-3] = uVar10;
              puVar7[-2] = uVar10;
              puVar7[-1] = uVar10;
              puVar1 = puVar7;
              puVar7 = puVar7 + 8;
            } while (puVar14 < puVar8);
          }
          do {
            puVar8 = puVar1 + 1;
            *puVar1 = uVar10;
            puVar1 = puVar8;
          } while (puVar9 != puVar8);
        }
        for (; uVar11 != 0 || puVar12 != puVar15; uVar11 = uVar11 + 1) {
          if (uVar4 == 0) {
            while( true ) {
              puVar8 = puVar15 + 1;
              *puVar15 = *puVar15 & ~(1 << (uVar11 & 0xff));
              if (uVar11 != 0x1f) break;
              uVar11 = 0;
              puVar15 = puVar8;
              if (puVar12 == puVar8) goto LAB_00037bbe;
            }
          }
          else {
            while( true ) {
              puVar8 = puVar15 + 1;
              *puVar15 = *puVar15 | 1 << (uVar11 & 0xff);
              if (uVar11 != 0x1f) break;
              uVar11 = 0;
              puVar15 = puVar8;
              if (puVar12 == puVar8) goto LAB_00037c7e;
            }
          }
        }
        if (uVar4 == 0) {
LAB_00037bbe:
          puVar15 = puVar9;
          uVar4 = 0;
          while (puVar9 != puVar15 || uVar2 != uVar4) {
            uVar11 = 0;
            bVar16 = uVar4 != 0x1f;
            if (bVar16) {
              uVar11 = uVar4 + 1;
            }
            *puVar15 = *puVar15 & ~(1 << (uVar4 & 0xff));
            uVar4 = uVar11;
            if (!bVar16) {
              puVar15 = puVar15 + 1;
            }
          }
        }
        else {
LAB_00037c7e:
          puVar15 = puVar9;
          uVar4 = 0;
          while (uVar2 != uVar4 || puVar9 != puVar15) {
            uVar11 = uVar4 & 0xff;
            bVar16 = uVar4 != 0x1f;
            if (bVar16) {
              uVar4 = uVar4 + 1;
            }
            *puVar15 = *puVar15 | 1 << uVar11;
            if (!bVar16) {
              puVar15 = puVar15 + 1;
              uVar4 = 0;
            }
          }
        }
      }
      iVar13 = (param_1[3] - param_3) + (param_1[2] - (int)param_2) * 8;
      if (0 < iVar13) {
        puVar15 = puVar9;
        do {
          uVar10 = 1 << (uVar2 & 0xff);
          uVar11 = param_3 + 1;
          uVar4 = *puVar15 & ~uVar10;
          if ((1 << (param_3 & 0xff) & *param_2) != 0) {
            uVar4 = uVar10 | *puVar15;
          }
          if (param_3 == 0x1f) {
            uVar11 = 0;
            param_2 = param_2 + 1;
          }
          puVar9 = puVar15 + 1;
          *puVar15 = uVar4;
          if (uVar2 == 0x1f) {
            uVar2 = 0;
          }
          else {
            puVar9 = puVar15;
            uVar2 = uVar2 + 1;
          }
          iVar13 = iVar13 + -1;
          param_3 = uVar11;
          puVar15 = puVar9;
        } while (iVar13 != 0);
      }
      param_1[2] = (uint)puVar9;
      param_1[3] = uVar2;
      FUN_00035f88(param_1);
      param_1[4] = local_34 + (int)__dest;
      *param_1 = (uint)__dest;
      param_1[1] = 0;
      return;
    }
    uVar5 = param_4 + uVar10;
    uVar2 = uVar5 & 0x1f;
    uVar3 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
    if (!CARRY4(param_4,uVar10)) {
      uVar3 = uVar5;
    }
    if (-1 < (int)-uVar5) {
      uVar2 = -(-uVar5 & 0x1f);
    }
    puVar9 = puVar15 + ((int)uVar3 >> 5);
    if ((int)uVar2 < 0) {
      uVar11 = uVar2 + 0x20;
      puVar12 = puVar9 + -1;
    }
    else {
      puVar12 = puVar9;
    }
    iVar13 = (uVar10 - param_3) + ((int)puVar15 - (int)param_2) * 8;
    if ((int)uVar2 >= 0) {
      uVar11 = uVar2;
    }
    bVar16 = true;
    if (0 < iVar13) {
      do {
        bVar16 = uVar11 == 0;
        uVar11 = uVar11 - 1;
        uVar3 = 1 << (uVar11 & 0xff);
        if (bVar16) {
          uVar3 = 0x80000000;
          uVar11 = 0x1f;
          puVar12 = puVar12 + -1;
        }
        bVar16 = uVar10 == 0;
        uVar10 = uVar10 - 1;
        if (bVar16) {
          puVar15 = puVar15 + -1;
        }
        uVar5 = 1 << (uVar10 & 0xff);
        if (bVar16) {
          uVar5 = 0x80000000;
          uVar10 = 0x1f;
        }
        uVar6 = *puVar12 & ~uVar3;
        if ((uVar5 & *puVar15) != 0) {
          uVar6 = *puVar12 | uVar3;
        }
        bVar16 = iVar13 != 0;
        iVar13 = iVar13 + -1;
        *puVar12 = uVar6;
      } while (iVar13 != 0);
    }
    param_4 = param_4 + param_3;
    uVar11 = param_4 & 0x1f;
    uVar10 = param_4 + 0x1f & (int)param_4 >> 0x20;
    if (!bVar16) {
      uVar10 = param_4;
    }
    if (-1 < (int)-param_4) {
      uVar11 = -(-param_4 & 0x1f);
    }
    puVar15 = param_2 + ((int)uVar10 >> 5);
    if ((int)uVar11 < 0) {
      uVar11 = uVar11 + 0x20;
      puVar15 = puVar15 + -1;
    }
    if (puVar15 == param_2) {
      if (uVar4 == 0) {
        while (puVar15 != param_2 || uVar11 != param_3) {
          uVar4 = 0;
          bVar16 = param_3 != 0x1f;
          if (bVar16) {
            uVar4 = param_3 + 1;
          }
          *param_2 = *param_2 & ~(1 << (param_3 & 0xff));
          param_3 = uVar4;
          if (!bVar16) {
            param_2 = param_2 + 1;
          }
        }
      }
      else {
        while (uVar11 != param_3 || puVar15 != param_2) {
          uVar4 = param_3 & 0xff;
          bVar16 = param_3 != 0x1f;
          if (bVar16) {
            param_3 = param_3 + 1;
          }
          *param_2 = *param_2 | 1 << uVar4;
          if (!bVar16) {
            param_2 = param_2 + 1;
            param_3 = 0;
          }
        }
      }
    }
    else {
      puVar12 = param_2 + 1;
      uVar10 = -uVar4;
      if (puVar15 != puVar12) {
        if (puVar15 < &DAT_0000001c || puVar15 + -7 <= param_2 + 2) {
          puVar8 = puVar12;
        }
        else {
          puVar1 = param_2 + 9;
          do {
            puVar8 = puVar1;
            HintPreloadData(puVar8 + 0x2a);
            puVar8[-8] = uVar10;
            puVar8[-7] = uVar10;
            puVar8[-6] = uVar10;
            puVar8[-5] = uVar10;
            puVar8[-4] = uVar10;
            puVar8[-3] = uVar10;
            puVar8[-2] = uVar10;
            puVar8[-1] = uVar10;
            puVar1 = puVar8 + 8;
          } while (puVar8 + 1 < puVar15 + -7);
        }
        do {
          puVar1 = puVar8 + 1;
          *puVar8 = uVar10;
          puVar8 = puVar1;
        } while (puVar15 != puVar1);
      }
      for (; puVar12 != param_2 || param_3 != 0; param_3 = param_3 + 1) {
        if (uVar4 == 0) {
          while( true ) {
            puVar8 = param_2 + 1;
            *param_2 = *param_2 & ~(1 << (param_3 & 0xff));
            if (param_3 != 0x1f) break;
            param_3 = 0;
            param_2 = puVar8;
            if (puVar12 == puVar8) goto LAB_000379d4;
          }
        }
        else {
          while( true ) {
            puVar8 = param_2 + 1;
            *param_2 = *param_2 | 1 << (param_3 & 0xff);
            if (param_3 != 0x1f) break;
            param_3 = 0;
            param_2 = puVar8;
            if (puVar12 == puVar8) goto LAB_0003799a;
          }
        }
      }
      if (uVar4 == 0) {
LAB_000379d4:
        uVar4 = 0;
        puVar12 = puVar15;
        while (puVar15 != puVar12 || uVar11 != uVar4) {
          uVar10 = 0;
          bVar16 = uVar4 != 0x1f;
          if (bVar16) {
            uVar10 = uVar4 + 1;
          }
          *puVar12 = *puVar12 & ~(1 << (uVar4 & 0xff));
          uVar4 = uVar10;
          if (!bVar16) {
            puVar12 = puVar12 + 1;
          }
        }
      }
      else {
LAB_0003799a:
        uVar4 = 0;
        puVar12 = puVar15;
        while (uVar11 != uVar4 || puVar15 != puVar12) {
          uVar10 = uVar4 & 0xff;
          bVar16 = uVar4 != 0x1f;
          if (bVar16) {
            uVar4 = uVar4 + 1;
          }
          *puVar12 = *puVar12 | 1 << uVar10;
          if (!bVar16) {
            puVar12 = puVar12 + 1;
            uVar4 = 0;
          }
        }
      }
    }
    bVar16 = (int)uVar2 < 0;
    if (bVar16) {
      uVar2 = uVar2 + 0x20;
    }
    param_1[3] = uVar2;
    if (bVar16) {
      puVar9 = puVar9 + -1;
    }
    param_1[2] = (uint)puVar9;
  }
  return;
}

