// rea decompile_all
// name: FUN_00390eb8
// address: 0x390eb8
// body: available
// range: 0x390eb8-0x3911e7 inclusive
// range: 0x391200-0x3914fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3914c4 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390eb8(undefined4 param_1,char *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  uint in_fpscr;
  double in_d0;
  double dVar17;
  double dVar18;
  double dVar19;
  char acStack_4a [6];
  undefined4 local_44;
  undefined8 local_40;
  char local_38;
  char local_37;
  
  if (param_4 == 0) {
    uVar8 = 0x14;
    param_4 = 0xf;
  }
  else {
    if (0xf < param_4) {
      param_4 = 0x10;
    }
    uVar8 = param_4 + 5;
  }
  if (param_3 < uVar8) goto LAB_003914be;
  bVar1 = in_d0 < 0.0;
  if (bVar1) {
    in_d0 = -in_d0;
    uVar8 = 0x2d;
  }
  if (bVar1) {
    param_3 = param_3 - 1;
    *param_2 = (char)uVar8;
    param_2 = param_2 + 1;
  }
  if (NAN(in_d0)) {
    *param_2 = '0';
    param_2[1] = '\0';
    return;
  }
  uVar9 = in_fpscr & 0xfffffff | (uint)(in_d0 == 1.79769313486232e+308) << 0x1e;
  uVar8 = uVar9 | (uint)(1.79769313486232e+308 <= in_d0) << 0x1d;
  if ((bool)((byte)(uVar8 >> 0x1d) & 1) && !SUB41(uVar9 >> 0x1e,0)) {
    builtin_strncpy(param_2,"inf",4);
    return;
  }
  frexp(in_d0,&local_44);
  local_44 = (int)(local_44 * 0x4d) >> 8;
  if ((int)local_44 < 0) {
    if (-0x134 < (int)local_44) {
      uVar9 = -local_44;
      bVar1 = true;
      goto LAB_00390f66;
    }
    dVar17 = 0.0;
  }
  else if (local_44 == 0) {
    dVar17 = 1.0;
  }
  else {
    bVar1 = false;
    uVar9 = local_44;
LAB_00390f66:
    dVar18 = 10.0;
    dVar17 = 1.0;
    do {
      if ((int)(uVar9 << 0x1f) < 0) {
        dVar17 = dVar17 * dVar18;
      }
      uVar9 = (int)uVar9 >> 1;
      dVar18 = dVar18 * dVar18;
    } while (uVar9 != 0);
    if (bVar1) {
      dVar17 = 1.0 / dVar17;
    }
  }
  uVar7 = ~local_44;
  bVar1 = false;
  uVar9 = local_44;
  while ((uVar8 = uVar8 & 0xfffffff, dVar17 < 2.2250738585072014e-308 ||
         (uVar10 = uVar8 | (uint)(in_d0 < dVar17) << 0x1f | (uint)(in_d0 == dVar17) << 0x1e,
         uVar8 = uVar10 | (uint)(NAN(in_d0) || NAN(dVar17)) << 0x1c, bVar3 = (byte)(uVar10 >> 0x18),
         !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)))) {
    uVar10 = uVar9 + 1;
    if ((int)uVar10 < 0) {
      if (uVar9 != 0xfffffecb && -0x135 < (int)uVar10) {
        bVar4 = true;
        uVar6 = uVar7;
        goto LAB_00390fb4;
      }
      dVar18 = 0.0;
    }
    else {
      bVar4 = false;
      uVar6 = uVar10;
LAB_00390fb4:
      dVar18 = 1.0;
      if (0 < (int)uVar6) {
        dVar19 = 10.0;
        dVar18 = 1.0;
        do {
          if ((uVar6 & 1) != 0) {
            dVar18 = dVar18 * dVar19;
          }
          uVar6 = (int)uVar6 >> 1;
          dVar19 = dVar19 * dVar19;
        } while (uVar6 != 0);
        if (bVar4) {
          dVar18 = 1.0 / dVar18;
        }
        uVar6 = uVar8 & 0xfffffff | (uint)(dVar18 == 1.79769313486232e+308) << 0x1e;
        uVar8 = uVar6 | (uint)(1.79769313486232e+308 <= dVar18) << 0x1d;
        if ((bool)((byte)(uVar8 >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0)) break;
      }
    }
    dVar17 = dVar18;
    uVar7 = uVar7 - 1;
    bVar1 = true;
    uVar9 = uVar10;
  }
  if (bVar1) {
    local_44 = uVar9;
  }
  dVar17 = in_d0 / dVar17;
  uVar8 = uVar8 & 0xfffffff | (uint)(dVar17 < 1.0) << 0x1f;
  uVar7 = uVar8 | (uint)NAN(dVar17) << 0x1c;
  if ((byte)(uVar8 >> 0x1f) == ((byte)(uVar7 >> 0x1c) & 1)) {
    do {
      uVar9 = uVar9 + 1;
      dVar17 = dVar17 / 10.0;
      uVar8 = uVar7 & 0xfffffff | (uint)(dVar17 < 1.0) << 0x1f;
      uVar7 = uVar8 | (uint)NAN(dVar17) << 0x1c;
    } while ((byte)(uVar8 >> 0x1f) == ((byte)(uVar7 >> 0x1c) & 1));
    local_44 = uVar9;
  }
  iVar14 = 0;
  if (uVar9 + 2 < 2) {
    iVar11 = -uVar9;
    local_44 = 0;
    iVar12 = iVar11;
    iVar15 = iVar11;
  }
  else {
    iVar11 = 0;
    iVar12 = iVar11;
    iVar15 = iVar11;
  }
  do {
    if ((iVar11 - iVar15) + 1 < (int)param_4) {
      dVar17 = modf(dVar17 * 10.0,(double *)&local_40);
LAB_0039114a:
      uVar8 = uVar7 & 0xfffffff;
      if (local_40 != 0.0) {
        cVar16 = (char)(longlong)local_40 + '0';
        uVar9 = local_44;
LAB_003910b2:
        iVar14 = iVar14 + (iVar12 - iVar15);
        if (iVar12 != 0) {
          bVar1 = false;
          uVar7 = local_44;
          do {
            if (uVar9 == 0xffffffff) {
              pcVar13 = param_2;
            }
            else {
              if (uVar9 == 0) {
                *param_2 = '.';
                param_3 = param_3 - 1;
                param_2 = param_2 + 1;
              }
              uVar9 = uVar9 - 1;
              bVar1 = true;
              pcVar13 = param_2;
              uVar7 = uVar9;
            }
            iVar12 = iVar12 + -1;
            param_2 = pcVar13 + 1;
            *pcVar13 = '0';
          } while (iVar12 != 0);
          if (bVar1) {
            local_44 = uVar7;
          }
        }
        goto LAB_003910f0;
      }
      iVar12 = iVar12 + 1;
LAB_00391158:
      if (iVar14 == 0) {
        iVar15 = iVar15 + 1;
      }
    }
    else {
      local_40 = floor(dVar17 * 10.0 + 0.5);
      uVar8 = uVar7 & 0xfffffff | (uint)(local_40 < 9.0) << 0x1f | (uint)(local_40 == 9.0) << 0x1e;
      uVar7 = uVar8 | (uint)NAN(local_40) << 0x1c;
      bVar3 = (byte)(uVar8 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
        dVar17 = 0.0;
        goto LAB_0039114a;
      }
      uVar9 = local_44;
      if (iVar12 != 0) {
        iVar12 = iVar12 + -1;
        if (iVar14 == 0) {
          iVar15 = iVar15 + -1;
        }
LAB_003910aa:
        local_40 = 1.0;
        dVar17 = 0.0;
        cVar16 = '1';
        uVar8 = uVar7;
        goto LAB_003910b2;
      }
      if (iVar14 < 1) {
LAB_00391214:
        if (uVar9 == 0xffffffff) {
          pcVar13 = param_2 + -1;
          param_2 = param_2 + -1;
          uVar9 = 0xffffffff;
          if (*pcVar13 == '.') {
            uVar9 = 1;
            param_3 = param_3 + 1;
            local_44 = 1;
          }
        }
        else {
          uVar9 = uVar9 + 1;
          local_44 = uVar9;
        }
        goto LAB_003910aa;
      }
      uVar8 = 0;
      pcVar13 = param_2;
      uVar10 = local_44;
      do {
        param_2 = pcVar13 + -1;
        uVar6 = (uint)(byte)pcVar13[-1];
        if (uVar9 == 0xffffffff) {
          if (uVar6 == 0x2e) {
            uVar8 = 1;
            uVar6 = (uint)(byte)pcVar13[-2];
            param_3 = param_3 + 1;
            param_2 = pcVar13 + -2;
            uVar9 = uVar8;
            uVar10 = uVar8;
          }
        }
        else {
          uVar9 = uVar9 + 1;
          uVar8 = 1;
          uVar10 = uVar9;
        }
        iVar14 = iVar14 + -1;
        local_40 = (double)VectorSignedToFloat(uVar6 - 0x2f,(byte)(uVar7 >> 0x16) & 3);
        if (iVar14 == 0) break;
        uVar2 = uVar7 & 0xfffffff | (uint)(local_40 < 9.0) << 0x1f | (uint)(local_40 == 9.0) << 0x1e
        ;
        uVar7 = uVar2 | (uint)NAN(local_40) << 0x1c;
        bVar3 = (byte)(uVar2 >> 0x18);
        pcVar13 = param_2;
      } while (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar7 >> 0x1c) & 1));
      if (uVar8 != 0) {
        local_44 = uVar10;
      }
      uVar8 = uVar7 & 0xfffffff;
      uVar10 = uVar8 | (uint)(local_40 < 9.0) << 0x1f | (uint)(local_40 == 9.0) << 0x1e;
      uVar7 = uVar10 | (uint)NAN(local_40) << 0x1c;
      bVar3 = (byte)(uVar10 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) goto LAB_00391214;
      if (local_40 == 0.0) {
        dVar17 = 0.0;
        iVar12 = 1;
        goto LAB_00391158;
      }
      cVar16 = (char)uVar6 + '\x01';
      iVar14 = iVar14 - iVar15;
      dVar17 = 0.0;
LAB_003910f0:
      if (uVar9 != 0xffffffff) {
        if (uVar9 == 0) {
          param_3 = param_3 - 1;
          *param_2 = '.';
          param_2 = param_2 + 1;
        }
        local_44 = uVar9 - 1;
      }
      iVar15 = 0;
      iVar14 = iVar14 + 1;
      iVar12 = 0;
      *param_2 = cVar16;
      param_2 = param_2 + 1;
    }
    dVar18 = local_40;
    iVar11 = iVar12 + iVar14;
  } while ((iVar11 - iVar15 < (int)param_4) &&
          (uVar8 = uVar8 & 0xfffffff | (uint)(dVar17 < 2.2250738585072014e-308) << 0x1f |
                   (uint)(dVar17 == 2.2250738585072014e-308) << 0x1e,
          uVar7 = uVar8 | (uint)NAN(dVar17) << 0x1c, bVar3 = (byte)(uVar8 >> 0x18),
          !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)));
  if (local_44 + 1 < 4) {
    pcVar13 = param_2;
    if (0 < (int)local_44) {
      pcVar13 = param_2 + local_44;
      memset(param_2,0x30,local_44);
    }
    *pcVar13 = '\0';
    return;
  }
  *param_2 = 'E';
  if ((int)local_44 < 0) {
    uVar8 = -local_44;
    param_2[1] = '-';
    iVar14 = (param_3 - iVar14) + -2;
    param_2 = param_2 + 2;
    if (local_44 == 0) {
      if (iVar14 < 1) goto LAB_003914be;
      goto LAB_0039145c;
    }
  }
  else {
    param_2 = param_2 + 1;
    iVar14 = (param_3 - iVar14) + -1;
    uVar8 = local_44;
  }
  uVar9 = uVar8 / 10;
  cVar16 = (char)uVar8 + (char)uVar9 * -10 + '0';
  local_40 = (double)CONCAT71(local_40._1_7_,cVar16);
  if (uVar9 == 0) {
    iVar11 = 1;
  }
  else {
    local_40._2_6_ = SUB86(dVar18,2);
    local_40._0_2_ = CONCAT11((char)uVar9 + (char)(uVar9 / 10) * -10 + '0',cVar16);
    uVar9 = uVar8 / 100;
    if (uVar9 == 0) {
      iVar11 = 2;
    }
    else {
      local_40._3_5_ = SUB85(dVar18,3);
      local_40._0_3_ = CONCAT12((char)uVar9 + (char)(uVar9 / 10) * -10 + '0',(undefined2)local_40);
      uVar9 = uVar8 / 1000;
      if (uVar9 == 0) {
        iVar11 = 3;
      }
      else {
        local_40._4_4_ = SUB84(dVar18,4);
        local_40._0_4_ = CONCAT13((char)uVar9 + (char)(uVar9 / 10) * -10 + '0',(undefined3)local_40)
        ;
        uVar9 = uVar8 / 10000;
        if (uVar9 == 0) {
          iVar11 = 4;
        }
        else {
          local_40._5_3_ = SUB83(dVar18,5);
          local_40._0_5_ =
               CONCAT14((char)uVar9 + (char)(uVar9 / 10) * -10 + '0',(undefined4)local_40);
          uVar9 = uVar8 / 100000;
          if (uVar9 == 0) {
            iVar11 = 5;
          }
          else {
            local_40._6_2_ = SUB82(dVar18,6);
            local_40._0_6_ =
                 CONCAT15((char)uVar9 + (char)(uVar9 / 10) * -10 + '0',(undefined5)local_40);
            uVar9 = uVar8 / 1000000;
            if (uVar9 == 0) {
              iVar11 = 6;
            }
            else {
              local_40._7_1_ = SUB81(dVar18,7);
              local_40._0_7_ =
                   CONCAT16((char)uVar9 + (char)(uVar9 / 10) * -10 + '0',(undefined6)local_40);
              uVar9 = uVar8 / 10000000;
              if (uVar9 == 0) {
                iVar11 = 7;
              }
              else {
                local_40 = (double)CONCAT17((char)uVar9 + (char)(uVar9 / 10) * -10 + '0',
                                            (undefined7)local_40);
                uVar9 = uVar8 / 100000000;
                if (uVar9 == 0) {
                  iVar11 = 8;
                }
                else {
                  uVar5 = (ulonglong)(uVar8 >> 9) * 0x44b83 >> 0x27;
                  local_38 = (char)uVar9 + (char)(uVar9 / 10) * -10 + '0';
                  if ((uint)uVar5 == 0) {
                    iVar11 = 9;
                  }
                  else {
                    iVar11 = 10;
                    local_37 = (char)uVar5 + '0';
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (iVar14 <= iVar11) {
LAB_003914be:
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"ASCII conversion buffer too small");
  }
  *param_2 = acStack_4a[iVar11 + 9];
  if ((((((iVar11 != 1) && (param_2[1] = acStack_4a[iVar11 + 8], iVar11 != 2)) &&
        (param_2[2] = acStack_4a[iVar11 + 7], iVar11 != 3)) &&
       ((param_2[3] = acStack_4a[iVar11 + 6], iVar11 != 4 &&
        (param_2[4] = acStack_4a[iVar11 + 5], iVar11 != 5)))) &&
      ((param_2[5] = acStack_4a[iVar11 + 4], iVar11 != 6 &&
       ((param_2[6] = acStack_4a[iVar11 + 3], iVar11 != 7 &&
        (param_2[7] = acStack_4a[iVar11 + 2], iVar11 != 8)))))) &&
     (param_2[8] = acStack_4a[iVar11 + 1], iVar11 != 9)) {
    param_2[9] = acStack_4a[iVar11];
  }
  param_2 = param_2 + iVar11;
LAB_0039145c:
  *param_2 = '\0';
  return;
}

