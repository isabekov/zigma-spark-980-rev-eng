// rea decompile_all
// name: FUN_00357004
// address: 0x357004
// body: available
// range: 0x357004-0x3572ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00357004(undefined4 *param_1,uint param_2,int param_3,int param_4,int *param_5,int *param_6
                 )

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [12];
  
  if (-1 < param_4) {
    do {
      (**(code **)*param_1)(auStack_60,param_1,param_4);
      iVar2 = local_50;
      if (local_50 == 0) {
        if (2 < local_5c) {
LAB_00357284:
          iVar2 = 0;
          if (8 < local_5c) goto LAB_003571f8;
LAB_0035728e:
          iVar8 = 1;
          iVar6 = 0;
          goto LAB_00357262;
        }
LAB_0035729c:
        iVar8 = local_54 * local_58;
      }
      else if (local_5c < 3) {
        if (local_58 * local_54 != 0) goto LAB_0035729c;
        iVar8 = 0;
        iVar2 = 0;
      }
      else {
        if (local_5c < 9) {
          iVar6 = 0;
          iVar8 = 1;
        }
        else {
          iVar6 = 0;
          iVar8 = 1;
          iVar11 = local_38 + 0x74;
          do {
            iVar6 = iVar6 + 8;
            HintPreloadData(iVar11);
            iVar8 = *(int *)(iVar11 + -0x58) *
                    *(int *)(iVar11 + -0x5c) *
                    *(int *)(iVar11 + -0x60) *
                    *(int *)(iVar11 + -100) *
                    *(int *)(iVar11 + -0x68) *
                    *(int *)(iVar11 + -0x6c) * *(int *)(iVar11 + -0x70) * *(int *)(iVar11 + -0x74) *
                    iVar8;
            iVar11 = iVar11 + 0x20;
          } while (iVar6 != (local_5c - 9U & 0xfffffff8) + 8);
        }
        piVar4 = (int *)(local_38 + iVar6 * 4);
        do {
          iVar6 = iVar6 + 1;
          iVar8 = *piVar4 * iVar8;
          piVar4 = piVar4 + 1;
        } while (iVar6 < local_5c);
        if (iVar8 == 0) goto LAB_00357284;
        if (local_5c < 9) goto LAB_0035728e;
LAB_003571f8:
        iVar8 = 1;
        iVar6 = 0;
        iVar11 = local_38 + 0x74;
        do {
          iVar6 = iVar6 + 8;
          HintPreloadData(iVar11);
          iVar8 = *(int *)(iVar11 + -0x58) *
                  *(int *)(iVar11 + -0x5c) *
                  *(int *)(iVar11 + -0x60) *
                  *(int *)(iVar11 + -100) *
                  *(int *)(iVar11 + -0x68) *
                  *(int *)(iVar11 + -0x6c) * *(int *)(iVar11 + -0x70) * *(int *)(iVar11 + -0x74) *
                  iVar8;
          iVar11 = iVar11 + 0x20;
        } while (iVar6 != (local_5c - 9U & 0xfffffff8) + 8);
LAB_00357262:
        piVar4 = (int *)(local_38 + iVar6 * 4);
        do {
          iVar6 = iVar6 + 1;
          iVar8 = *piVar4 * iVar8;
          piVar4 = piVar4 + 1;
        } while (iVar6 < local_5c);
      }
      iVar6 = param_4 * 0x38;
      FUN_002dac08(0x500c,0x38,8,iVar2,iVar8,*param_5 + iVar6,*param_6 + param_4 * 0x14);
      param_4 = param_4 * 0x10;
      iVar2 = param_3 + param_4;
      uVar9 = *(uint *)(iVar2 + 4);
      uVar5 = *(uint *)(iVar2 + 8);
      uVar7 = *(uint *)(iVar2 + 0xc);
      if (*(uint *)(param_3 + param_4) < param_2) {
        iVar2 = *param_5 + *(uint *)(param_3 + param_4) * 0x38;
      }
      else {
        iVar2 = 0;
      }
      uVar10 = uVar9;
      if (uVar9 < param_2) {
        uVar10 = uVar9 * 7;
      }
      *(int *)(*param_5 + iVar6 + 0xc) = iVar2;
      if (uVar9 < param_2) {
        iVar2 = *param_5 + uVar10 * 8;
      }
      else {
        iVar2 = 0;
      }
      if (uVar5 < param_2) {
        uVar10 = uVar5 * 7;
      }
      *(int *)(*param_5 + iVar6 + 8) = iVar2;
      if (uVar5 < param_2) {
        iVar2 = *param_5 + uVar10 * 8;
      }
      else {
        iVar2 = 0;
      }
      *(int *)(*param_5 + iVar6 + 0x14) = iVar2;
      uVar9 = param_2;
      if (uVar7 < param_2) {
        uVar9 = uVar7 * 7;
      }
      if (uVar7 < param_2) {
        iVar2 = *param_5 + uVar9 * 8;
      }
      else {
        iVar2 = 0;
      }
      *(int *)(iVar6 + *param_5 + 0x10) = iVar2;
      if (-1 < (int)uVar5) {
        FUN_00357004(param_1,param_2,param_3,uVar5,param_5,param_6);
      }
      if (local_4c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_4c);
          iVar2 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          FUN_0028289c(auStack_60);
        }
      }
      local_40 = 0;
      local_44 = 0;
      local_48 = 0;
      local_50 = 0;
      if (0 < local_5c) {
        iVar2 = 0;
        puVar3 = (undefined4 *)(local_38 + -4);
        do {
          puVar3 = puVar3 + 1;
          *puVar3 = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_5c);
      }
      local_4c = (int *)0x0;
      if (local_34 != auStack_30) {
        FUN_0027f94c();
      }
      param_4 = *(int *)(param_3 + param_4);
    } while (-1 < param_4);
  }
  return;
}

