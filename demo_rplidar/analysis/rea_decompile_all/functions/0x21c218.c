// rea decompile_all
// name: FUN_0021c218
// address: 0x21c218
// body: available
// range: 0x21c218-0x21c24d inclusive
// range: 0x21c25c-0x21cb21 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21c80e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0021c218(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  void *__dest;
  void *__src;
  byte *pbVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_2c [2];
  
  pbVar5 = (byte *)param_2[1];
  pbVar10 = (byte *)*param_2;
LAB_0021c22a:
  if (pbVar5 <= pbVar10) {
    return 1;
  }
  do {
    bVar1 = *pbVar10;
    if ((char)bVar1 < '\x01') {
      return 1;
    }
    *param_2 = pbVar10 + 1;
    uVar2 = FUN_0021b8b4(bVar1);
    switch(uVar2) {
    case 1:
      goto switchD_0021c24a_caseD_1;
    case 2:
      if (bVar1 != 0x12) {
        return 0;
      }
      iVar13 = *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10);
      uVar6 = iVar13 * 2;
      if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::reserve");
      }
      __src = *(void **)(param_1 + 0x20);
      if ((uint)(*(int *)(param_1 + 0x28) - (int)__src >> 2) < uVar6) {
        uVar8 = *(int *)(param_1 + 0x24) - (int)__src;
        if (uVar6 == 0) {
          uVar6 = 0;
          __dest = (void *)0x0;
          pvVar12 = __src;
        }
        else {
          uVar6 = iVar13 * 8;
          __dest = operator_new(uVar6);
          pvVar12 = *(void **)(param_1 + 0x20);
        }
        if (uVar8 >> 2 != 0) {
          memmove(__dest,__src,uVar8);
        }
        if (pvVar12 != (void *)0x0) {
          operator_delete(pvVar12);
        }
        *(uint *)(param_1 + 0x24) = (int)__dest + uVar8;
        pbVar3 = (byte *)*param_2;
        pbVar5 = (byte *)param_2[1];
        *(uint *)(param_1 + 0x28) = (int)__dest + uVar6;
        *(void **)(param_1 + 0x20) = __dest;
        if (pbVar3 < pbVar5) goto LAB_0021c3b2;
LAB_0021c538:
        if ((int)pbVar5 - (int)pbVar3 < 10) {
          return 0;
        }
        uVar6 = (uint)*pbVar3;
LAB_0021c3cc:
        if ((uVar6 & 0x80) == 0) {
          pbVar10 = pbVar3 + 1;
          local_d8 = 0;
          local_d4 = 0;
        }
        else {
          uVar6 = (uVar6 + (uint)pbVar3[1] * 0x80) - 0x80;
          if ((int)((uint)pbVar3[1] << 0x18) < 0) {
            uVar6 = (uVar6 + (uint)pbVar3[2] * 0x4000) - 0x4000;
            if ((int)((uint)pbVar3[2] << 0x18) < 0) {
              iVar13 = uVar6 + (uint)pbVar3[3] * 0x200000;
              uVar6 = iVar13 - 0x200000;
              if ((int)((uint)pbVar3[3] << 0x18) < 0) {
                bVar1 = pbVar3[4];
                uVar8 = (uint)bVar1;
                uVar6 = iVar13 + 0xefe00000;
                pbVar10 = pbVar3 + 5;
                if ((int)(uVar8 << 0x18) < 0) {
                  pbVar10 = pbVar3 + 6;
                  local_d8 = (uVar8 - 0x80) + (uint)pbVar3[5] * 0x80;
                  if ((pbVar3[5] & 0x80) != 0) {
                    pbVar10 = pbVar3 + 7;
                    local_d8 = (local_d8 + (uint)pbVar3[6] * 0x4000) - 0x4000;
                    if ((pbVar3[6] & 0x80) != 0) {
                      pbVar10 = pbVar3 + 8;
                      iVar13 = local_d8 + (uint)pbVar3[7] * 0x200000;
                      local_d8 = iVar13 - 0x200000;
                      if ((pbVar3[7] & 0x80) != 0) {
                        bVar1 = pbVar3[8];
                        uVar9 = iVar13 + 0xefe00000;
                        pbVar10 = pbVar3 + 9;
                        if ((bVar1 & 0x80) == 0) {
                          local_d8 = uVar8 * 0x10000000;
                          local_d4 = uVar9 >> 4 | (uint)bVar1 << 0x18;
                        }
                        else {
                          pbVar10 = pbVar3 + 10;
                          if ((pbVar3[9] & 0x80) != 0) {
                            return 0;
                          }
                          local_d8 = uVar8 * 0x10000000;
                          local_d4 = uVar9 >> 4 |
                                     ((bVar1 - 0x80) + (uint)pbVar3[9] * 0x80) * 0x1000000;
                        }
                        goto LAB_0021c3de;
                      }
                    }
                  }
                  local_d4 = local_d8 >> 4;
                  local_d8 = local_d8 << 0x1c;
                }
                else {
                  local_d4 = (uint)(bVar1 >> 4);
                  local_d8 = (uint)bVar1 << 0x1c;
                }
              }
              else {
                pbVar10 = pbVar3 + 4;
                local_d8 = 0;
                local_d4 = 0;
              }
            }
            else {
              pbVar10 = pbVar3 + 3;
              local_d8 = 0;
              local_d4 = 0;
            }
          }
          else {
            pbVar10 = pbVar3 + 2;
            local_d8 = 0;
            local_d4 = 0;
          }
        }
LAB_0021c3de:
        uVar6 = local_d8 | uVar6;
        bVar15 = local_d4 == 0;
        if (local_d4 == 0) {
          bVar15 = uVar6 < 0x80000000;
        }
        if (!bVar15) {
          return 0;
        }
        *param_2 = pbVar10;
      }
      else {
        pbVar3 = (byte *)*param_2;
        pbVar5 = (byte *)param_2[1];
        if (pbVar5 <= pbVar3) goto LAB_0021c538;
LAB_0021c3b2:
        uVar6 = (uint)*pbVar3;
        if (0x7f < uVar6) {
          if (((int)pbVar5 - (int)pbVar3 < 10) && ((char)pbVar5[-1] < '\0')) {
            return 0;
          }
          goto LAB_0021c3cc;
        }
        pbVar10 = pbVar3 + 1;
        *param_2 = pbVar10;
      }
      iVar13 = param_2[3];
      iVar14 = (int)pbVar5 - (int)pbVar10;
      iVar4 = iVar13 - iVar14;
      if (uVar6 == 0) goto LAB_0021c22a;
      goto LAB_0021c464;
    case 3:
      if (bVar1 != 0x1a) {
        return 0;
      }
      pbVar10 = (byte *)*param_2;
      pbVar5 = (byte *)param_2[1];
      *(undefined1 *)(param_1 + 0x49) = 1;
      if (pbVar10 < pbVar5) {
        uVar6 = (uint)*pbVar10;
        if (0x7f < uVar6) {
          if (((int)pbVar5 - (int)pbVar10 < 10) && ((char)pbVar5[-1] < '\0')) {
            return 0;
          }
          goto LAB_0021c342;
        }
        pbVar3 = pbVar10 + 1;
        *param_2 = pbVar3;
      }
      else {
        if ((int)pbVar5 - (int)pbVar10 < 10) {
          return 0;
        }
        uVar6 = (uint)*pbVar10;
LAB_0021c342:
        if ((int)(uVar6 << 0x18) < 0) {
          uVar6 = (uVar6 + (uint)pbVar10[1] * 0x80) - 0x80;
          if ((int)((uint)pbVar10[1] << 0x18) < 0) {
            uVar6 = (uVar6 + (uint)pbVar10[2] * 0x4000) - 0x4000;
            if ((int)((uint)pbVar10[2] << 0x18) < 0) {
              iVar13 = uVar6 + (uint)pbVar10[3] * 0x200000;
              uVar6 = iVar13 - 0x200000;
              if ((int)((uint)pbVar10[3] << 0x18) < 0) {
                bVar1 = pbVar10[4];
                uVar8 = (uint)bVar1;
                uVar6 = iVar13 + 0xefe00000;
                pbVar3 = pbVar10 + 5;
                if ((int)(uVar8 << 0x18) < 0) {
                  pbVar3 = pbVar10 + 6;
                  local_c8 = (uVar8 - 0x80) + (uint)pbVar10[5] * 0x80;
                  if ((pbVar10[5] & 0x80) != 0) {
                    pbVar3 = pbVar10 + 7;
                    local_c8 = (local_c8 + (uint)pbVar10[6] * 0x4000) - 0x4000;
                    if ((pbVar10[6] & 0x80) != 0) {
                      pbVar3 = pbVar10 + 8;
                      iVar13 = local_c8 + (uint)pbVar10[7] * 0x200000;
                      local_c8 = iVar13 - 0x200000;
                      if ((pbVar10[7] & 0x80) != 0) {
                        bVar1 = pbVar10[8];
                        uVar9 = iVar13 + 0xefe00000;
                        pbVar3 = pbVar10 + 9;
                        if ((bVar1 & 0x80) == 0) {
                          local_c8 = uVar8 * 0x10000000;
                          local_c4 = (uint)bVar1 << 0x18 | uVar9 >> 4;
                        }
                        else {
                          pbVar3 = pbVar10 + 10;
                          if ((pbVar10[9] & 0x80) != 0) {
                            return 0;
                          }
                          local_c8 = uVar8 * 0x10000000;
                          local_c4 = uVar9 >> 4 |
                                     ((bVar1 - 0x80) + (uint)pbVar10[9] * 0x80) * 0x1000000;
                        }
                        goto LAB_0021c352;
                      }
                    }
                  }
                  local_c4 = local_c8 >> 4;
                  local_c8 = local_c8 << 0x1c;
                }
                else {
                  local_c4 = (uint)(bVar1 >> 4);
                  local_c8 = (uint)bVar1 << 0x1c;
                }
              }
              else {
                pbVar3 = pbVar10 + 4;
                local_c8 = 0;
                local_c4 = 0;
              }
            }
            else {
              pbVar3 = pbVar10 + 3;
              local_c8 = 0;
              local_c4 = 0;
            }
          }
          else {
            pbVar3 = pbVar10 + 2;
            local_c8 = 0;
            local_c4 = 0;
          }
        }
        else {
          pbVar3 = pbVar10 + 1;
          local_c8 = 0;
          local_c4 = 0;
        }
LAB_0021c352:
        uVar6 = local_c8 | uVar6;
        bVar15 = local_c4 == 0;
        if (local_c4 == 0) {
          bVar15 = uVar6 < 0x80000000;
        }
        if (!bVar15) {
          return 0;
        }
        *param_2 = pbVar3;
      }
      param_2[1] = pbVar3 + uVar6;
      iVar13 = param_2[2];
      iVar4 = FUN_0021bae8(param_1 + 0x2c,param_2);
      goto joined_r0x0021c37a;
    case 4:
      if (bVar1 != 0x22) {
        return 0;
      }
      pbVar10 = (byte *)*param_2;
      pbVar5 = (byte *)param_2[1];
      *(undefined1 *)(param_1 + 0x48) = 1;
      if (pbVar10 < pbVar5) {
        uVar6 = (uint)*pbVar10;
        if (0x7f < uVar6) {
          if (((int)pbVar5 - (int)pbVar10 < 10) && ((char)pbVar5[-1] < '\0')) {
            return 0;
          }
          goto LAB_0021c2ca;
        }
        pbVar3 = pbVar10 + 1;
        *param_2 = pbVar3;
      }
      else {
        if ((int)pbVar5 - (int)pbVar10 < 10) {
          return 0;
        }
        uVar6 = (uint)*pbVar10;
LAB_0021c2ca:
        if ((int)(uVar6 << 0x18) < 0) {
          uVar6 = (uVar6 + (uint)pbVar10[1] * 0x80) - 0x80;
          if ((int)((uint)pbVar10[1] << 0x18) < 0) {
            uVar6 = (uVar6 + (uint)pbVar10[2] * 0x4000) - 0x4000;
            if ((int)((uint)pbVar10[2] << 0x18) < 0) {
              iVar13 = uVar6 + (uint)pbVar10[3] * 0x200000;
              uVar6 = iVar13 - 0x200000;
              if ((int)((uint)pbVar10[3] << 0x18) < 0) {
                bVar1 = pbVar10[4];
                uVar8 = (uint)bVar1;
                uVar6 = iVar13 + 0xefe00000;
                pbVar3 = pbVar10 + 5;
                if ((int)(uVar8 << 0x18) < 0) {
                  pbVar3 = pbVar10 + 6;
                  local_d0 = (uVar8 - 0x80) + (uint)pbVar10[5] * 0x80;
                  if ((pbVar10[5] & 0x80) != 0) {
                    pbVar3 = pbVar10 + 7;
                    local_d0 = (local_d0 + (uint)pbVar10[6] * 0x4000) - 0x4000;
                    if ((pbVar10[6] & 0x80) != 0) {
                      pbVar3 = pbVar10 + 8;
                      iVar13 = local_d0 + (uint)pbVar10[7] * 0x200000;
                      local_d0 = iVar13 - 0x200000;
                      if ((pbVar10[7] & 0x80) != 0) {
                        bVar1 = pbVar10[8];
                        uVar9 = iVar13 + 0xefe00000;
                        pbVar3 = pbVar10 + 9;
                        if ((bVar1 & 0x80) == 0) {
                          local_d0 = uVar8 * 0x10000000;
                          local_cc = (uint)bVar1 << 0x18 | uVar9 >> 4;
                        }
                        else {
                          pbVar3 = pbVar10 + 10;
                          if ((pbVar10[9] & 0x80) != 0) {
                            return 0;
                          }
                          local_d0 = uVar8 * 0x10000000;
                          local_cc = ((bVar1 - 0x80) + (uint)pbVar10[9] * 0x80) * 0x1000000 |
                                     uVar9 >> 4;
                        }
                        goto LAB_0021c2da;
                      }
                    }
                  }
                  local_cc = local_d0 >> 4;
                  local_d0 = local_d0 << 0x1c;
                }
                else {
                  local_cc = (uint)(bVar1 >> 4);
                  local_d0 = (uint)bVar1 << 0x1c;
                }
              }
              else {
                pbVar3 = pbVar10 + 4;
                local_d0 = 0;
                local_cc = 0;
              }
            }
            else {
              pbVar3 = pbVar10 + 3;
              local_d0 = 0;
              local_cc = 0;
            }
          }
          else {
            pbVar3 = pbVar10 + 2;
            local_d0 = 0;
            local_cc = 0;
          }
        }
        else {
          pbVar3 = pbVar10 + 1;
          local_d0 = 0;
          local_cc = 0;
        }
LAB_0021c2da:
        uVar6 = local_d0 | uVar6;
        bVar15 = local_cc == 0;
        if (local_cc == 0) {
          bVar15 = uVar6 < 0x80000000;
        }
        if (!bVar15) {
          return 0;
        }
        *param_2 = pbVar3;
      }
      param_2[1] = pbVar3 + uVar6;
      iVar13 = param_2[2];
      iVar4 = FUN_0021c1fc(param_1 + 0x3c,param_2);
      goto joined_r0x0021c37a;
    default:
      goto switchD_0021c24a_caseD_5;
    case 6:
      if (bVar1 != 0x35) {
        return 0;
      }
      puVar11 = (undefined4 *)*param_2;
      pbVar5 = (byte *)param_2[1];
      if ((int)pbVar5 - (int)puVar11 < 4) {
        return 0;
      }
      pbVar10 = (byte *)(puVar11 + 1);
      uVar2 = *puVar11;
      *param_2 = pbVar10;
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      if (pbVar5 <= pbVar10) {
        return 1;
      }
      break;
    case 7:
      if (bVar1 != 0x3d) {
        return 0;
      }
      puVar11 = (undefined4 *)*param_2;
      pbVar5 = (byte *)param_2[1];
      if ((int)pbVar5 - (int)puVar11 < 4) {
        return 0;
      }
      pbVar10 = (byte *)(puVar11 + 1);
      uVar2 = *puVar11;
      *param_2 = pbVar10;
      *(undefined4 *)(param_1 + 0x44) = uVar2;
      goto LAB_0021c22a;
    }
  } while( true );
  while( true ) {
    puVar7 = *(uint **)(param_1 + 0x24);
    if (puVar7 == *(uint **)(param_1 + 0x28)) {
      FUN_0004f1b8(param_1 + 0x20,local_2c);
      iVar13 = param_2[3];
    }
    else {
      if (puVar7 != (uint *)0x0) {
        *puVar7 = local_2c[0];
        iVar13 = param_2[3];
      }
      *(uint **)(param_1 + 0x24) = puVar7 + 1;
    }
    pbVar10 = (byte *)*param_2;
    pbVar5 = (byte *)param_2[1];
    iVar14 = (int)pbVar5 - (int)pbVar10;
    uVar8 = (iVar13 - iVar14) - iVar4;
    if ((int)uVar6 <= (int)uVar8) break;
LAB_0021c464:
    if (pbVar10 < pbVar5) {
      local_2c[0] = (uint)*pbVar10;
      if (0x7f < local_2c[0]) {
        if ((iVar14 < 10) && ((char)pbVar5[-1] < '\0')) {
          return 0;
        }
        goto LAB_0021c422;
      }
      *param_2 = pbVar10 + 1;
    }
    else {
      if (iVar14 < 10) {
        return 0;
      }
      local_2c[0] = 0;
LAB_0021c422:
      iVar14 = local_2c[0] + (uint)pbVar10[1] * 0x80;
      if ((int)((uint)pbVar10[1] << 0x18) < 0) {
        iVar14 = iVar14 + -0x80 + (uint)pbVar10[2] * 0x4000;
        if ((int)((uint)pbVar10[2] << 0x18) < 0) {
          iVar14 = iVar14 + -0x4000 + (uint)pbVar10[3] * 0x200000;
          if ((int)((uint)pbVar10[3] << 0x18) < 0) {
            iVar14 = iVar14 + -0x200000 + (uint)pbVar10[4] * 0x10000000;
            local_2c[0] = iVar14 + 0xf0000000;
            if ((int)((uint)pbVar10[4] << 0x18) < 0) {
              if ((char)pbVar10[5] < '\0') {
                if ((char)pbVar10[6] < '\0') {
                  if ((char)pbVar10[7] < '\0') {
                    if ((char)pbVar10[8] < '\0') {
                      if ((char)pbVar10[9] < '\0') {
                        return 0;
                      }
                      pbVar10 = pbVar10 + 10;
                    }
                    else {
                      pbVar10 = pbVar10 + 9;
                    }
                  }
                  else {
                    pbVar10 = pbVar10 + 8;
                  }
                }
                else {
                  pbVar10 = pbVar10 + 7;
                }
              }
              else {
                pbVar10 = pbVar10 + 6;
              }
            }
            else {
              pbVar10 = pbVar10 + 5;
              local_2c[0] = iVar14 + 0xf0000000;
            }
          }
          else {
            pbVar10 = pbVar10 + 4;
            local_2c[0] = iVar14 - 0x200000;
          }
        }
        else {
          pbVar10 = pbVar10 + 3;
          local_2c[0] = iVar14 - 0x4000;
        }
      }
      else {
        pbVar10 = pbVar10 + 2;
        local_2c[0] = iVar14 - 0x80;
      }
      *param_2 = pbVar10;
    }
  }
  if (uVar8 != uVar6) {
    return 0;
  }
  goto LAB_0021c22a;
switchD_0021c24a_caseD_1:
  if (bVar1 != 10) {
    return 0;
  }
  pbVar10 = (byte *)*param_2;
  pbVar5 = (byte *)param_2[1];
  if (pbVar10 < pbVar5) {
    uVar6 = (uint)*pbVar10;
    if (uVar6 < 0x80) {
      pbVar3 = pbVar10 + 1;
      *param_2 = pbVar3;
      goto LAB_0021c4cc;
    }
    if (((int)pbVar5 - (int)pbVar10 < 10) && ((char)pbVar5[-1] < '\0')) {
      return 0;
    }
  }
  else {
    if ((int)pbVar5 - (int)pbVar10 < 10) {
switchD_0021c24a_caseD_5:
      return 0;
    }
    uVar6 = (uint)*pbVar10;
  }
  if ((int)(uVar6 << 0x18) < 0) {
    uVar6 = (uVar6 + (uint)pbVar10[1] * 0x80) - 0x80;
    if ((int)((uint)pbVar10[1] << 0x18) < 0) {
      uVar6 = (uVar6 + (uint)pbVar10[2] * 0x4000) - 0x4000;
      if ((int)((uint)pbVar10[2] << 0x18) < 0) {
        iVar13 = uVar6 + (uint)pbVar10[3] * 0x200000;
        uVar6 = iVar13 - 0x200000;
        if ((int)((uint)pbVar10[3] << 0x18) < 0) {
          bVar1 = pbVar10[4];
          uVar8 = (uint)bVar1;
          uVar6 = iVar13 + 0xefe00000;
          pbVar3 = pbVar10 + 5;
          if ((int)(uVar8 << 0x18) < 0) {
            pbVar3 = pbVar10 + 6;
            local_c0 = (uVar8 - 0x80) + (uint)pbVar10[5] * 0x80;
            if ((pbVar10[5] & 0x80) != 0) {
              pbVar3 = pbVar10 + 7;
              local_c0 = (local_c0 + (uint)pbVar10[6] * 0x4000) - 0x4000;
              if ((pbVar10[6] & 0x80) != 0) {
                pbVar3 = pbVar10 + 8;
                iVar13 = local_c0 + (uint)pbVar10[7] * 0x200000;
                local_c0 = iVar13 - 0x200000;
                if ((pbVar10[7] & 0x80) != 0) {
                  bVar1 = pbVar10[8];
                  uVar9 = iVar13 + 0xefe00000;
                  pbVar3 = pbVar10 + 9;
                  if ((bVar1 & 0x80) == 0) {
                    local_c0 = uVar8 * 0x10000000;
                    local_bc = uVar9 >> 4 | (uint)bVar1 << 0x18;
                  }
                  else {
                    pbVar3 = pbVar10 + 10;
                    if ((pbVar10[9] & 0x80) != 0) {
                      return 0;
                    }
                    local_c0 = uVar8 * 0x10000000;
                    local_bc = uVar9 >> 4 | ((bVar1 - 0x80) + (uint)pbVar10[9] * 0x80) * 0x1000000;
                  }
                  goto LAB_0021c4b4;
                }
              }
            }
            local_bc = local_c0 >> 4;
            local_c0 = local_c0 << 0x1c;
          }
          else {
            local_bc = (uint)(bVar1 >> 4);
            local_c0 = (uint)bVar1 << 0x1c;
          }
        }
        else {
          pbVar3 = pbVar10 + 4;
          local_c0 = 0;
          local_bc = 0;
        }
      }
      else {
        pbVar3 = pbVar10 + 3;
        local_c0 = 0;
        local_bc = 0;
      }
    }
    else {
      pbVar3 = pbVar10 + 2;
      local_c0 = 0;
      local_bc = 0;
    }
  }
  else {
    pbVar3 = pbVar10 + 1;
    local_c0 = 0;
    local_bc = 0;
  }
LAB_0021c4b4:
  uVar6 = local_c0 | uVar6;
  bVar15 = local_bc == 0;
  if (local_bc == 0) {
    bVar15 = uVar6 < 0x80000000;
  }
  if (!bVar15) {
    return 0;
  }
  *param_2 = pbVar3;
LAB_0021c4cc:
  param_2[1] = pbVar3 + uVar6;
  iVar13 = param_2[2];
  iVar4 = FUN_0021be50(param_1,param_2);
joined_r0x0021c37a:
  if (iVar4 == 0) {
    return 0;
  }
  pbVar10 = (byte *)*param_2;
  pbVar5 = pbVar5 + (param_2[2] - iVar13);
  param_2[1] = pbVar5;
  goto LAB_0021c22a;
}

