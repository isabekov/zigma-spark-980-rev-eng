// rea decompile_all
// name: FUN_00211b24
// address: 0x211b24
// body: available
// range: 0x211b24-0x211d99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00211b24(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *extraout_r1;
  uint *extraout_r1_00;
  int iVar4;
  uint *puVar5;
  uint *extraout_r3;
  uint *puVar6;
  uint *puVar7;
  uint *unaff_r8;
  uint uVar8;
  undefined4 *unaff_r9;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint *local_70;
  uint *local_6c;
  uint local_68;
  int iStack_64;
  uint local_50;
  int iStack_4c;
  int local_44;
  uint local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  local_40 = *(uint *)(param_5 + 8);
  iVar2 = *(int *)(param_5 + 0xc);
  local_50 = param_3;
  iStack_4c = param_4;
  iStack_3c = iVar2;
  if ((int)((param_4 - iVar2) - (uint)(param_3 < local_40)) < 0 !=
      (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < local_40)))) {
    puVar6 = &local_40;
    uVar11 = FUN_00211adc(&local_50,puVar6,"time >= imu_tracker->time()");
    iVar2 = (int)((ulonglong)uVar11 >> 0x20);
    local_44 = (int)uVar11;
    if (local_44 != 0) {
      FUN_002524ca(puVar6,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
                   ,0xd3,&local_44);
      FUN_0024ffcc(puVar6);
      FUN_002524ee(puVar6);
      local_70 = extraout_r1_00;
      puVar5 = extraout_r3;
      goto LAB_00211cea;
    }
  }
  puVar6 = *(uint **)(param_1 + 0x80);
  puVar5 = *(uint **)(param_1 + 0x70);
  if (puVar5 != puVar6) {
    uVar8 = *puVar5;
    uVar9 = puVar5[1];
    iVar2 = iStack_4c;
    if ((int)((iStack_4c - uVar9) - (uint)(local_50 < uVar8)) < 0 ==
        (SBORROW4(iStack_4c,uVar9) != SBORROW4(iStack_4c - uVar9,(uint)(local_50 < uVar8)))) {
      local_68 = *(uint *)(param_5 + 8);
      iStack_64 = *(int *)(param_5 + 0xc);
      if ((int)((iStack_64 - uVar9) - (uint)(local_68 < uVar8)) < 0 !=
          (SBORROW4(iStack_64,uVar9) != SBORROW4(iStack_64 - uVar9,(uint)(local_68 < uVar8)))) {
        FUN_0021ddf0(param_5,local_68,uVar8,uVar9);
        local_68 = *(uint *)(param_5 + 8);
        iStack_64 = *(int *)(param_5 + 0xc);
        puVar6 = *(uint **)(param_1 + 0x80);
        puVar5 = *(uint **)(param_1 + 0x70);
      }
      unaff_r9 = *(undefined4 **)(param_1 + 0x7c);
      local_6c = *(uint **)(param_1 + 0x74);
      unaff_r8 = *(uint **)(param_1 + 0x78);
      local_70 = (uint *)(((int)puVar6 - *(int *)(param_1 + 0x84) >> 3) * -0x49249249 +
                         ((*(int *)(param_1 + 0x8c) - (int)unaff_r9 >> 2) + -1) * 9);
      iVar2 = ((int)unaff_r8 - (int)puVar5 >> 3) * -0x49249249 + (int)local_70;
      if (0 < iVar2) {
        do {
          iVar4 = iVar2 >> 1;
          uVar8 = ((int)puVar5 - (int)local_6c >> 3) * -0x49249249 + iVar4;
          if (uVar8 < 9) {
            puVar7 = puVar5 + iVar4 * 0xe;
            puVar1 = local_6c;
            puVar10 = unaff_r9;
            local_70 = unaff_r8;
          }
          else {
            if ((int)uVar8 < 1) {
              uVar9 = ~(~uVar8 / 9);
            }
            else {
              uVar9 = (int)uVar8 / 9;
            }
            puVar1 = (uint *)unaff_r9[uVar9];
            local_70 = puVar1 + 0x7e;
            puVar7 = puVar1 + (uVar8 + uVar9 * -9) * 0xe;
            puVar10 = unaff_r9 + uVar9;
          }
          uVar8 = puVar7[1];
          puVar3 = (uint *)((uVar8 - iStack_64) - (uint)(*puVar7 < local_68));
          if ((int)puVar3 < 0 ==
              (SBORROW4(uVar8,iStack_64) != SBORROW4(uVar8 - iStack_64,(uint)(*puVar7 < local_68))))
          {
            local_70 = puVar3;
          }
          else {
            iVar4 = (iVar2 - iVar4) + -1;
            unaff_r9 = puVar10;
            puVar5 = puVar7 + 0xe;
            if (local_70 == puVar7 + 0xe) {
              puVar1 = (uint *)puVar10[1];
              unaff_r9 = puVar10 + 1;
              local_70 = puVar1 + 0x7e;
              puVar5 = puVar1;
            }
            unaff_r8 = local_70;
            local_6c = puVar1;
          }
          iVar2 = iVar4;
        } while (0 < iVar4);
      }
LAB_00211cea:
      while (puVar5 != puVar6) {
        uVar8 = puVar5[1];
        HintPreloadData(puVar5 + 0x46);
        local_70 = (uint *)((uVar8 - iStack_4c) - (uint)(*puVar5 < local_50));
        if ((int)local_70 < 0 ==
            (SBORROW4(uVar8,iStack_4c) != SBORROW4(uVar8 - iStack_4c,(uint)(*puVar5 < local_50))))
        break;
        FUN_0021ddf0(param_5);
        FUN_00221ae0(param_5,puVar5 + 2);
        puVar6 = puVar5 + 8;
        puVar5 = puVar5 + 0xe;
        FUN_0021dd28(param_5,puVar6);
        local_70 = extraout_r1;
        if (unaff_r8 == puVar5) {
          unaff_r9 = unaff_r9 + 1;
          puVar5 = (uint *)*unaff_r9;
          puVar6 = *(uint **)(param_1 + 0x80);
          unaff_r8 = puVar5 + 0x7e;
        }
        else {
          puVar6 = *(uint **)(param_1 + 0x80);
        }
      }
      FUN_0021ddf0(param_5,local_70,local_50,iStack_4c);
      return;
    }
  }
  FUN_0021ddf0(param_5,iVar2,local_50,iStack_4c);
  local_40 = 0;
  iStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0x3ff00000;
  FUN_00221ae0(param_5,&local_40);
  if ((uint)((*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xf8) >> 4) * -0x33333333 +
            (*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x10c) >> 4) * -0x33333333 +
            ((*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x104) >> 2) + -1) * 6) < 2) {
    param_1 = param_1 + 0x48;
  }
  else {
    param_1 = param_1 + 0x130;
  }
  FUN_0021dd28(param_5,param_1);
  return;
}

