// rea decompile_all
// name: FUN_003921c0
// address: 0x3921c0
// body: available
// range: 0x3921c0-0x3925bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x392260 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003921c0(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  if ((((((100000 < *param_3) || (uVar12 = param_3[1], (int)uVar12 < 0)) ||
        ((int)(100000 - *param_3) < (int)uVar12)) ||
       ((uVar10 = param_3[2], 100000 < uVar10 || ((int)param_3[3] < 0)))) ||
      ((int)(100000 - uVar10) < (int)param_3[3])) ||
     (((uVar3 = param_3[4], 100000 < uVar3 || (uVar11 = param_3[5], (int)uVar11 < 0)) ||
      (((int)(100000 - uVar3) < (int)uVar11 ||
       (((100000 < param_3[6] || ((int)param_3[7] < 0)) ||
        ((int)(100000 - param_3[6]) < (int)param_3[7])))))))) goto LAB_003924e8;
  iVar4 = FUN_00391900(&local_70,uVar10 - uVar3,uVar12 - uVar11,7);
  if (iVar4 != 0) {
    iVar5 = FUN_00391900(&local_6c,param_3[3] - param_3[5],*param_3 - param_3[4],7);
    iVar6 = local_6c;
    iVar4 = local_70;
    if (((iVar5 != 0) &&
        (iVar5 = FUN_00391900(&local_70,param_3[2] - param_3[4],param_3[7] - param_3[5],7),
        iVar5 != 0)) &&
       (iVar5 = FUN_00391900(&local_6c,param_3[3] - param_3[5],param_3[6] - param_3[4],7),
       iVar5 != 0)) {
      iVar5 = FUN_00391900(&local_78,param_3[7],iVar4 - iVar6,local_70 - local_6c);
      if ((iVar5 != 0) && ((int)param_3[7] < local_78)) {
        iVar5 = FUN_00391900(&local_70,param_3[1] - param_3[5],param_3[6] - param_3[4],7);
        if ((iVar5 == 0) ||
           (iVar5 = FUN_00391900(&local_6c,*param_3 - param_3[4],param_3[7] - param_3[5],7),
           iVar5 == 0)) goto LAB_0039224a;
        iVar4 = FUN_00391900(&local_74,param_3[7],iVar4 - iVar6,local_70 - local_6c);
        if ((iVar4 != 0) && ((int)param_3[7] < local_74)) {
          iVar4 = FUN_00391ac8();
          iVar6 = FUN_00391ac8(local_78);
          iVar5 = FUN_00391ac8(local_74);
          iVar5 = (iVar4 - iVar6) - iVar5;
          if (((((0 < iVar5) &&
                (((iVar4 = FUN_00391900(&local_4c,*param_3,100000,local_78), iVar4 != 0 &&
                  (iVar4 = FUN_00391900(&local_48,param_3[1],100000,local_78), iVar4 != 0)) &&
                 (iVar4 = FUN_00391900(&local_44,(100000 - *param_3) - param_3[1],100000,local_78),
                 iVar4 != 0)))) &&
               (((iVar4 = FUN_00391900(&local_40,param_3[2],100000,local_74), iVar4 != 0 &&
                 (iVar4 = FUN_00391900(&local_3c,param_3[3],100000,local_74), iVar4 != 0)) &&
                (iVar4 = FUN_00391900(&local_38,(100000 - param_3[2]) - param_3[3],100000,local_74),
                iVar4 != 0)))) &&
              ((iVar4 = FUN_00391900(&local_34,param_3[4],iVar5,100000), iVar4 != 0 &&
               (iVar4 = FUN_00391900(&local_30,param_3[5],iVar5,100000), iVar4 != 0)))) &&
             (iVar4 = FUN_00391900(local_2c,(100000 - param_3[4]) - param_3[5],iVar5,100000),
             iVar4 != 0)) {
            iVar6 = local_4c + local_48 + local_44;
            iVar4 = FUN_00391900(&local_6c,local_4c,100000,iVar6);
            if ((iVar4 != 0) &&
               (iVar7 = FUN_00391900(auStack_68,local_48,100000,iVar6), iVar5 = local_48,
               iVar4 = local_4c, iVar7 != 0)) {
              iVar13 = local_40 + local_3c + local_38;
              iVar7 = FUN_00391900(auStack_64,local_40,100000);
              if ((iVar7 != 0) &&
                 (iVar8 = FUN_00391900(auStack_60,local_3c,100000,iVar13), iVar2 = local_3c,
                 iVar7 = local_40, iVar8 != 0)) {
                iVar14 = local_34 + local_30 + local_2c[0];
                iVar8 = FUN_00391900(auStack_5c,local_34,100000,iVar14);
                if ((iVar8 != 0) &&
                   (iVar9 = FUN_00391900(auStack_58,local_30,100000,iVar14), iVar8 = local_30,
                   iVar9 != 0)) {
                  iVar14 = iVar14 + iVar13 + iVar6;
                  iVar4 = FUN_00391900(auStack_54,local_34 + iVar4 + iVar7,100000,iVar14);
                  if ((iVar4 != 0) &&
                     ((iVar4 = FUN_00391900(auStack_50,iVar5 + iVar2 + iVar8,100000,iVar14),
                      iVar4 != 0 && (iVar4 = FUN_0038fa50(param_3,&local_6c,5), iVar4 != 0)))) {
                    uVar1 = *(ushort *)(param_2 + 0x4a);
                    uVar12 = (uint)uVar1;
                    if ((int)(uVar12 << 0x10) < 0) {
                      return 0;
                    }
                    if ((param_4 < 2) && ((int)(uVar12 << 0x1e) < 0)) {
                      iVar4 = FUN_0038fa50(param_3,(uint *)(param_2 + 4),100);
                      if (iVar4 == 0) {
                        *(ushort *)(param_2 + 0x4a) =
                             ~((ushort)~(ushort)((uVar12 << 0x11) >> 0x10) >> 1);
                        FUN_00393f24(param_1,"inconsistent chromaticities");
                        return 0;
                      }
                      if (param_4 == 0) {
                        return 1;
                      }
                    }
                    uVar12 = param_3[1];
                    uVar10 = param_3[2];
                    uVar3 = param_3[3];
                    *(uint *)(param_2 + 4) = *param_3;
                    *(uint *)(param_2 + 8) = uVar12;
                    *(uint *)(param_2 + 0xc) = uVar10;
                    *(uint *)(param_2 + 0x10) = uVar3;
                    uVar12 = param_3[5];
                    uVar10 = param_3[6];
                    uVar3 = param_3[7];
                    *(uint *)(param_2 + 0x14) = param_3[4];
                    *(uint *)(param_2 + 0x18) = uVar12;
                    *(uint *)(param_2 + 0x1c) = uVar10;
                    *(uint *)(param_2 + 0x20) = uVar3;
                    *(int *)(param_2 + 0x24) = local_4c;
                    *(int *)(param_2 + 0x28) = local_48;
                    *(int *)(param_2 + 0x2c) = local_44;
                    *(int *)(param_2 + 0x30) = local_40;
                    *(int *)(param_2 + 0x34) = local_3c;
                    *(int *)(param_2 + 0x38) = local_38;
                    *(int *)(param_2 + 0x3c) = local_34;
                    *(int *)(param_2 + 0x40) = local_30;
                    *(int *)(param_2 + 0x44) = local_2c[0];
                    *(ushort *)(param_2 + 0x4a) = uVar1 | 2;
                    iVar4 = FUN_0038fa50(param_3,&DAT_00414050,1000);
                    if (iVar4 == 0) {
                      *(ushort *)(param_2 + 0x4a) = uVar1 & 0xffbf | 2;
                      return 2;
                    }
                    *(ushort *)(param_2 + 0x4a) = uVar1 | 0x42;
                    return 2;
                  }
                }
              }
            }
          }
        }
      }
LAB_003924e8:
      *(ushort *)(param_2 + 0x4a) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
      FUN_00393f24(param_1,"invalid chromaticities");
      return 0;
    }
  }
LAB_0039224a:
  *(ushort *)(param_2 + 0x4a) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
                    /* WARNING: Subroutine does not return */
  FUN_00393e54(param_1,"internal error checking chromaticities");
}

