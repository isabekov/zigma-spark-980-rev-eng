// rea decompile_all
// name: FUN_000e56fc
// address: 0xe56fc
// body: available
// range: 0xe56fc-0xe5a03 inclusive
// range: 0xe5a16-0xe5a55 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe59a6 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe5a16 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e56fc(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 uint *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined1 local_c0 [28];
  uint local_a4;
  uint local_a0;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  
  puVar8 = (uint *)local_c0;
  local_70 = param_7[4];
  local_88 = param_7[2];
  if ((int)param_2 <= (int)param_7[2]) {
    local_88 = param_2;
  }
  local_48 = param_7[3];
  if ((int)param_3 <= (int)param_7[3]) {
    local_48 = param_3;
  }
  uVar5 = local_48 * local_70;
  local_90 = param_5;
  local_80 = param_2;
  if (0x3fffffff < local_88 * local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_44 = *param_7;
  if (local_44 == 0) {
    uVar1 = local_88 * local_70 * 4;
    if (uVar1 < 0x20001) {
      iVar2 = -(uVar1 + 0x1d & 0xfffffff8);
      local_a0 = 0;
      local_98 = (int)&local_9c + iVar2 + 3 & 0xfffffff0;
      puVar8 = (uint *)(local_c0 + iVar2);
      local_44 = local_98;
    }
    else {
      local_44 = FUN_000e5378();
      if (*param_7 != 0) goto LAB_000e5750;
      local_a0 = (uint)(local_44 != 0);
      local_98 = local_44;
    }
  }
  else {
LAB_000e5750:
    local_a0 = 0;
    local_98 = 0;
    puVar8 = (uint *)local_c0;
  }
  if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_3c = param_7[1];
  if (local_3c == 0) {
    uVar5 = uVar5 * 4;
    if (uVar5 < 0x20001) {
      iVar2 = -(uVar5 + 0x1d & 0xfffffff8);
      puVar7 = (undefined1 *)((int)puVar8 + iVar2);
      local_9c = (uint)((int)puVar8 + iVar2 + 0x27) & 0xfffffff0;
      local_3c = local_9c;
      goto LAB_000e576c;
    }
    local_3c = FUN_000e5378();
    if (param_7[1] != 0) {
      uVar5 = (uint)(param_3 == local_48);
      if (local_80 == local_88) {
        uVar5 = 0;
      }
      if (local_70 != 0xf) {
        uVar5 = 0;
      }
      if ((int)local_80 < 1) goto LAB_000e58c2;
      local_a4 = 0;
      local_9c = 0;
      goto LAB_000e579c;
    }
    uVar5 = (uint)(param_3 == local_48);
    if (local_80 == local_88) {
      uVar5 = 0;
    }
    local_a4 = (uint)(local_3c != 0);
    if (local_70 != 0xf) {
      uVar5 = 0;
    }
    local_9c = local_3c;
    if (0 < (int)local_80) goto LAB_000e579c;
  }
  else {
    local_9c = 0;
    puVar7 = (undefined1 *)puVar8;
LAB_000e576c:
    uVar5 = (uint)(param_3 == local_48);
    if (local_80 == local_88) {
      uVar5 = 0;
    }
    if (local_70 != 0xf) {
      uVar5 = 0;
    }
    if ((int)local_80 < 1) goto LAB_000e58c2;
    local_a4 = 0;
    puVar8 = (uint *)puVar7;
LAB_000e579c:
    local_94 = uVar5 ^ 1;
    local_8c = local_88 << 2;
    local_60 = local_48 << 2;
    local_74 = local_70 * 0x3c;
    local_4c = local_48 * 0x3c;
    local_84 = 0;
    local_6c = param_6;
    local_7c = param_4;
    do {
      local_68 = 0;
      uVar5 = local_84 + local_88;
      if ((int)local_80 < (int)uVar5) {
        local_40 = local_80 - local_84;
      }
      else {
        local_40 = uVar5 - local_84;
      }
      local_64 = local_90;
      local_78 = local_94;
      if (uVar5 == local_88) {
        local_78 = local_94 | 1;
      }
      local_5c = local_7c;
      local_84 = uVar5;
      do {
        iVar2 = local_70 + local_68;
        if (iVar2 < 0x10) {
          uVar5 = iVar2 - local_68;
        }
        else {
          uVar5 = 0xf - local_68;
        }
        local_38 = local_5c;
        local_34 = 0xf;
        local_68 = iVar2;
        FUN_000e5224(local_44,&local_38,uVar5,local_40);
        if (0 < (int)param_3) {
          if (local_78 == 0) {
            iVar2 = 0;
            iVar3 = local_6c;
            local_50 = uVar5;
            do {
              iVar4 = local_4c;
              iVar6 = iVar2 + local_48;
              if (iVar6 < (int)param_3) {
                uVar5 = iVar6 - iVar2;
              }
              else {
                uVar5 = param_3 - iVar2;
              }
              local_38 = iVar3;
              *puVar8 = local_50;
              iVar2 = local_40;
              iVar3 = iVar3 + iVar4;
              puVar8[1] = uVar5;
              puVar8[5] = 0;
              puVar8[4] = 0;
              puVar8[3] = 0xffffffff;
              puVar8[2] = 0xffffffff;
              local_34 = 0xf;
              FUN_000e4c08(param_1,&local_38,local_44,local_3c,iVar2);
              iVar2 = iVar6;
            } while (iVar6 < (int)param_3);
          }
          else {
            local_58 = local_6c;
            iVar2 = 0;
            iVar3 = local_64;
            local_54 = uVar5;
            local_50 = param_3;
            do {
              iVar4 = iVar2 + local_48;
              iVar6 = iVar3 + local_60;
              if (iVar4 < (int)local_50) {
                uVar5 = iVar4 - iVar2;
              }
              else {
                uVar5 = local_50 - iVar2;
              }
              local_34 = 0xf;
              local_38 = iVar3;
              FUN_000e4778(local_3c,&local_38,local_54,uVar5);
              puVar8[1] = uVar5;
              iVar2 = local_40;
              *puVar8 = local_54;
              uVar1 = local_3c;
              local_38 = local_58;
              iVar3 = local_58 + local_4c;
              puVar8[5] = 0;
              uVar5 = local_44;
              puVar8[4] = 0;
              puVar8[3] = 0xffffffff;
              puVar8[2] = 0xffffffff;
              local_34 = 0xf;
              local_58 = iVar3;
              FUN_000e4c08(param_1,&local_38,uVar5,uVar1,iVar2);
              iVar2 = iVar4;
              iVar3 = iVar6;
            } while (iVar4 < (int)local_50);
            param_3 = local_50;
          }
        }
        local_5c = local_5c + local_74;
        local_64 = local_64 + local_74;
      } while (local_68 < 0xf);
      local_7c = local_7c + local_8c;
      local_6c = local_6c + local_8c;
    } while ((int)local_84 < (int)local_80);
  }
  if (local_a4 != 0) {
    free(*(void **)(local_9c - 4));
  }
LAB_000e58c2:
  if (local_a0 != 0) {
    free(*(void **)(local_98 - 4));
  }
  return;
}

