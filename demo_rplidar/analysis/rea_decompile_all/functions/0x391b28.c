// rea decompile_all
// name: FUN_00391b28
// address: 0x391b28
// body: available
// range: 0x391b28-0x3921b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x391de6 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00391b28(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  int local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  uint local_98;
  int local_94;
  int local_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  local_70 = *param_3;
  local_6c = param_3[1];
  local_68 = param_3[2];
  local_64 = param_3[3];
  local_60 = param_3[4];
  local_5c = param_3[5];
  local_58 = param_3[6];
  local_54 = param_3[7];
  local_50 = param_3[8];
  if ((((((-1 < local_6c) && (-1 < local_60)) && (-1 < local_54)) &&
       ((-1 < local_70 && (-1 < local_64)))) &&
      ((((-1 < local_58 && ((-1 < local_68 && (-1 < local_5c)))) && (-1 < local_50)) &&
       ((local_64 <= 0x7fffffff - local_6c && (local_58 <= 0x7fffffff - (local_60 + local_6c)))))))
     && ((iVar10 = local_54 + local_60 + local_6c, iVar10 == 100000 ||
         ((((iVar3 = FUN_00391900(&local_70,local_70,100000,iVar10), iVar3 != 0 &&
            (iVar3 = FUN_00391900(&local_6c,local_6c,100000,iVar10), iVar3 != 0)) &&
           (iVar3 = FUN_00391900(&local_68,local_68,100000,iVar10), iVar3 != 0)) &&
          ((((iVar3 = FUN_00391900(&local_64,local_64,100000,iVar10), iVar3 != 0 &&
             (iVar3 = FUN_00391900(&local_60,local_60,100000,iVar10), iVar3 != 0)) &&
            ((iVar3 = FUN_00391900(&local_5c,local_5c,100000,iVar10), iVar3 != 0 &&
             ((iVar3 = FUN_00391900(&local_58,local_58,100000,iVar10), iVar3 != 0 &&
              (iVar3 = FUN_00391900(&local_54,local_54,100000,iVar10), iVar3 != 0)))))) &&
           (iVar10 = FUN_00391900(&local_50,local_50,100000,iVar10), iVar10 != 0)))))))) {
    iVar3 = local_6c + local_70 + local_68;
    iVar10 = FUN_00391900(&local_b0,local_70,100000,iVar3);
    if ((iVar10 != 0) &&
       (iVar4 = FUN_00391900(&local_ac,local_6c,100000,iVar3), iVar7 = local_6c, iVar10 = local_70,
       iVar4 != 0)) {
      iVar9 = local_64 + local_60 + local_5c;
      iVar4 = FUN_00391900(&local_a8,local_64,100000,iVar9);
      if ((iVar4 != 0) &&
         (iVar5 = FUN_00391900(&local_a4,local_60,100000,iVar9), iVar2 = local_60, iVar4 = local_64,
         iVar5 != 0)) {
        iVar8 = local_50 + local_58 + local_54;
        iVar5 = FUN_00391900(&local_a0,local_58,100000);
        if ((iVar5 != 0) &&
           (iVar6 = FUN_00391900(&local_9c,local_54,100000,iVar8), iVar5 = local_54, iVar6 != 0)) {
          iVar8 = iVar8 + iVar3 + iVar9;
          iVar10 = FUN_00391900(&local_98,local_58 + iVar10 + iVar4,100000,iVar8);
          if ((iVar10 != 0) &&
             (iVar10 = FUN_00391900(&local_94,iVar7 + iVar2 + iVar5,100000,iVar8), iVar10 != 0)) {
            local_4c = local_70;
            local_48 = local_6c;
            local_44 = local_68;
            local_40 = local_64;
            local_3c = local_60;
            local_38 = local_5c;
            local_34 = local_58;
            local_30 = local_54;
            local_2c[0] = local_50;
            if ((((((local_b0 < 0x186a1) && (-1 < local_ac)) &&
                  (local_ac <= (int)(100000 - local_b0))) &&
                 (((local_a8 < 0x186a1 && (-1 < local_a4)) &&
                  ((local_a4 <= (int)(100000 - local_a8) &&
                   ((local_a0 < 0x186a1 && (-1 < local_9c)))))))) &&
                (local_9c <= (int)(100000 - local_a0))) &&
               (((local_98 < 0x186a1 && (-1 < local_94)) && (local_94 <= (int)(100000 - local_98))))
               ) {
              iVar10 = FUN_00391900(&local_b4,local_a8 - local_a0,local_ac - local_9c,7);
              if (iVar10 != 0) {
                iVar10 = FUN_00391900(&local_90,local_a4 - local_9c,local_b0 - local_a0,7);
                if (iVar10 != 0) {
                  iVar3 = local_b4 - local_90;
                  iVar10 = FUN_00391900(&local_b4,local_a8 - local_a0,local_94 - local_9c,7);
                  if ((iVar10 != 0) &&
                     (iVar10 = FUN_00391900(&local_90,local_a4 - local_9c,local_98 - local_a0,7),
                     iVar10 != 0)) {
                    iVar10 = FUN_00391900(&local_bc,local_94,iVar3,local_b4 - local_90);
                    if ((iVar10 != 0) && (local_94 < local_bc)) {
                      iVar10 = FUN_00391900(&local_b4,local_ac - local_9c,local_98 - local_a0,7);
                      if ((iVar10 == 0) ||
                         (iVar10 = FUN_00391900(&local_90,local_b0 - local_a0,local_94 - local_9c,7)
                         , iVar10 == 0)) goto LAB_00391dd0;
                      iVar10 = FUN_00391900(&local_b8,local_94,iVar3,local_b4 - local_90);
                      if ((iVar10 != 0) && (local_94 < local_b8)) {
                        iVar10 = FUN_00391ac8();
                        iVar3 = FUN_00391ac8(local_bc);
                        iVar7 = FUN_00391ac8(local_b8);
                        iVar7 = (iVar10 - iVar3) - iVar7;
                        if (((0 < iVar7) &&
                            (((((iVar10 = FUN_00391900(&local_4c,local_b0,100000,local_bc),
                                iVar10 != 0 &&
                                (iVar10 = FUN_00391900(&local_48,local_ac,100000,local_bc),
                                iVar10 != 0)) &&
                               (iVar10 = FUN_00391900(&local_44,(100000 - local_b0) - local_ac,
                                                      100000,local_bc), iVar10 != 0)) &&
                              ((iVar10 = FUN_00391900(&local_40,local_a8,100000,local_b8),
                               iVar10 != 0 &&
                               (iVar10 = FUN_00391900(&local_3c,local_a4,100000,local_b8),
                               iVar10 != 0)))) &&
                             (iVar10 = FUN_00391900(&local_38,(100000 - local_a8) - local_a4,100000,
                                                    local_b8), iVar10 != 0)))) &&
                           (((iVar10 = FUN_00391900(&local_34,local_a0,iVar7,100000), iVar10 != 0 &&
                             (iVar10 = FUN_00391900(&local_30,local_9c,iVar7,100000), iVar10 != 0))
                            && (iVar10 = FUN_00391900(local_2c,(100000 - local_a0) - local_9c,iVar7,
                                                      100000), iVar10 != 0)))) {
                          iVar3 = local_4c + local_48 + local_44;
                          iVar10 = FUN_00391900(&local_90,local_4c,100000,iVar3);
                          if ((iVar10 != 0) &&
                             (iVar4 = FUN_00391900(auStack_8c,local_48,100000,iVar3),
                             iVar7 = local_48, iVar10 = local_4c, iVar4 != 0)) {
                            iVar9 = local_40 + local_3c + local_38;
                            iVar4 = FUN_00391900(auStack_88,local_40,100000,iVar9);
                            if ((iVar4 != 0) &&
                               (iVar5 = FUN_00391900(auStack_84,local_3c,100000,iVar9),
                               iVar2 = local_3c, iVar4 = local_40, iVar5 != 0)) {
                              iVar8 = local_2c[0] + local_34 + local_30;
                              iVar5 = FUN_00391900(auStack_80,local_34,100000);
                              if ((iVar5 != 0) &&
                                 (iVar6 = FUN_00391900(auStack_7c,local_30,100000,iVar8),
                                 iVar5 = local_30, iVar6 != 0)) {
                                iVar8 = iVar8 + iVar3 + iVar9;
                                iVar10 = FUN_00391900(auStack_78,iVar10 + iVar4 + local_34,100000,
                                                      iVar8);
                                if ((iVar10 != 0) &&
                                   ((iVar10 = FUN_00391900(auStack_74,iVar7 + iVar2 + iVar5,100000,
                                                           iVar8), iVar10 != 0 &&
                                    (iVar10 = FUN_0038fa50(&local_b0,&local_90,5), iVar10 != 0)))) {
                                  uVar1 = *(ushort *)(param_2 + 0x4a);
                                  uVar11 = (uint)uVar1;
                                  if ((int)(uVar11 << 0x10) < 0) {
                                    return 0;
                                  }
                                  if ((param_4 < 2) && ((int)(uVar11 << 0x1e) < 0)) {
                                    iVar10 = FUN_0038fa50(&local_b0,(uint *)(param_2 + 4),100);
                                    if (iVar10 == 0) {
                                      *(ushort *)(param_2 + 0x4a) =
                                           ~((ushort)~(ushort)((uVar11 << 0x11) >> 0x10) >> 1);
                                      FUN_00393f24(param_1,"inconsistent chromaticities");
                                      return 0;
                                    }
                                    if (param_4 == 0) {
                                      return 1;
                                    }
                                  }
                                  *(uint *)(param_2 + 4) = local_b0;
                                  *(int *)(param_2 + 8) = local_ac;
                                  *(uint *)(param_2 + 0xc) = local_a8;
                                  *(int *)(param_2 + 0x10) = local_a4;
                                  *(uint *)(param_2 + 0x14) = local_a0;
                                  *(int *)(param_2 + 0x18) = local_9c;
                                  *(uint *)(param_2 + 0x1c) = local_98;
                                  *(int *)(param_2 + 0x20) = local_94;
                                  *(int *)(param_2 + 0x24) = local_70;
                                  *(int *)(param_2 + 0x28) = local_6c;
                                  *(int *)(param_2 + 0x2c) = local_68;
                                  *(int *)(param_2 + 0x30) = local_64;
                                  *(int *)(param_2 + 0x34) = local_60;
                                  *(int *)(param_2 + 0x38) = local_5c;
                                  *(int *)(param_2 + 0x3c) = local_58;
                                  *(int *)(param_2 + 0x40) = local_54;
                                  *(int *)(param_2 + 0x44) = local_50;
                                  *(ushort *)(param_2 + 0x4a) = uVar1 | 2;
                                  if ((((local_98 - 0x763e < 0x7d1) && (local_94 - 0x7c9cU < 0x7d1))
                                      && (local_b0 - 63000 < 0x7d1)) &&
                                     (((local_ac - 32000U < 0x7d1 && (local_a8 - 29000 < 0x7d1)) &&
                                      ((local_a4 - 59000U < 0x7d1 &&
                                       ((local_a0 - 14000 < 0x7d1 && (local_9c - 5000U < 0x7d1))))))
                                     )) {
                                    *(ushort *)(param_2 + 0x4a) = uVar1 | 0x42;
                                    return 2;
                                  }
                                  *(ushort *)(param_2 + 0x4a) = uVar1 & 0xffbf | 2;
                                  return 2;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_00391caa;
                  }
                }
              }
LAB_00391dd0:
              *(ushort *)(param_2 + 0x4a) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
                    /* WARNING: Subroutine does not return */
              FUN_00393e54(param_1,"internal error checking chromaticities");
            }
          }
        }
      }
    }
  }
LAB_00391caa:
  *(ushort *)(param_2 + 0x4a) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  FUN_00393f24(param_1,"invalid end points");
  return 0;
}

