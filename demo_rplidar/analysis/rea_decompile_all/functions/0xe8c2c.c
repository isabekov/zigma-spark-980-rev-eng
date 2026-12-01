// rea decompile_all
// name: FUN_000e8c2c
// address: 0xe8c2c
// body: available
// range: 0xe8c2c-0xe8f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe8ed6 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe8f34 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e8c2c(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,uint *param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined1 local_c0 [24];
  uint local_a8;
  uint local_a4;
  uint local_a0;
  undefined4 local_9c;
  uint local_98;
  int local_94;
  int local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  
  puVar7 = (uint *)local_c0;
  local_74 = param_11[4];
  local_8c = param_11[2];
  if ((int)param_2 <= (int)param_11[2]) {
    local_8c = param_2;
  }
  local_48 = param_11[3];
  if ((int)param_3 <= (int)param_11[3]) {
    local_48 = param_3;
  }
  uVar4 = local_48 * local_74;
  local_84 = param_2;
  local_6c = param_4;
  if (0x3fffffff < local_8c * local_74) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_44 = *param_11;
  if (local_44 == 0) {
    uVar1 = local_8c * local_74 * 4;
    if (uVar1 < 0x20001) {
      iVar2 = -(uVar1 + 0x1d & 0xfffffff8);
      local_a0 = 0;
      local_9c = (int)&local_9c + iVar2 + 3 & 0xfffffff0;
      puVar7 = (uint *)(local_c0 + iVar2);
      local_44 = local_9c;
    }
    else {
      local_44 = FUN_000e5378();
      if (*param_11 != 0) goto LAB_000e8c80;
      local_a0 = (uint)(local_44 != 0);
      local_9c = local_44;
    }
  }
  else {
LAB_000e8c80:
    local_a0 = 0;
    local_9c = 0;
    puVar7 = (uint *)local_c0;
  }
  if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_3c = param_11[1];
  if (local_3c == 0) {
    uVar4 = uVar4 * 4;
    if (uVar4 < 0x20001) {
      local_a8 = 0;
      iVar2 = -(uVar4 + 0x1d & 0xfffffff8);
      local_a4 = (uint)((int)puVar7 + iVar2 + 0x27) & 0xfffffff0;
      puVar7 = (uint *)((int)puVar7 + iVar2);
      local_3c = local_a4;
      goto LAB_000e8c9e;
    }
    local_a4 = FUN_000e5378();
    local_3c = local_a4;
    if (param_11[1] == 0) {
      local_a8 = (uint)(local_a4 != 0);
      goto LAB_000e8c9e;
    }
  }
  local_a8 = 0;
  local_a4 = 0;
LAB_000e8c9e:
  if (local_84 == local_8c) {
    uVar4 = 0;
  }
  else if (local_74 == local_6c && param_3 == local_48) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  if (0 < (int)local_84) {
    local_98 = uVar4 ^ 1;
    local_88 = 0;
    local_94 = local_8c << 2;
    local_90 = local_8c * param_6 * 4;
    local_60 = local_48 * param_8 * 4;
    local_4c = local_48 * param_10 * 4;
    local_78 = local_74 << 2;
    local_70 = param_9;
    local_80 = param_5;
    do {
      local_64 = param_7;
      uVar4 = local_88 + local_8c;
      if ((int)uVar4 < (int)local_84) {
        local_40 = uVar4 - local_88;
      }
      else {
        local_40 = local_84 - local_88;
      }
      local_7c = local_98;
      if (uVar4 == local_8c) {
        local_7c = local_98 | 1;
      }
      local_5c = local_80;
      iVar2 = 0;
      local_88 = uVar4;
      if (0 < (int)local_6c) {
        do {
          local_68 = iVar2 + local_74;
          local_38 = local_5c;
          if ((int)local_6c < local_68) {
            uVar4 = local_6c - iVar2;
          }
          else {
            uVar4 = local_68 - iVar2;
          }
          local_34 = param_6;
          FUN_000e49c0(local_44,&local_38,uVar4,local_40);
          if (0 < (int)param_3) {
            if (local_7c == 0) {
              iVar2 = 0;
              iVar6 = local_70;
              local_50 = uVar4;
              do {
                iVar5 = iVar2 + local_48;
                iVar3 = iVar6 + local_4c;
                if ((int)param_3 < iVar5) {
                  uVar4 = param_3 - iVar2;
                }
                else {
                  uVar4 = iVar5 - iVar2;
                }
                local_38 = iVar6;
                *puVar7 = local_50;
                iVar2 = local_40;
                puVar7[1] = uVar4;
                puVar7[5] = 0;
                puVar7[4] = 0;
                puVar7[3] = 0xffffffff;
                puVar7[2] = 0xffffffff;
                local_34 = param_10;
                FUN_000e4c08(param_1,&local_38,local_44,local_3c,iVar2);
                iVar2 = iVar5;
                iVar6 = iVar3;
              } while (iVar5 < (int)param_3);
            }
            else {
              local_54 = local_70;
              iVar2 = 0;
              iVar6 = local_64;
              local_58 = uVar4;
              local_50 = param_3;
              do {
                iVar3 = local_48 + iVar2;
                iVar5 = iVar6 + local_60;
                if ((int)local_50 < iVar3) {
                  uVar4 = local_50 - iVar2;
                }
                else {
                  uVar4 = iVar3 - iVar2;
                }
                local_34 = param_8;
                local_38 = iVar6;
                FUN_000e4a94(local_3c,&local_38,local_58,uVar4);
                puVar7[1] = uVar4;
                iVar2 = local_40;
                *puVar7 = local_58;
                uVar1 = local_3c;
                local_38 = local_54;
                iVar6 = local_54 + local_4c;
                puVar7[5] = 0;
                uVar4 = local_44;
                puVar7[4] = 0;
                puVar7[3] = 0xffffffff;
                puVar7[2] = 0xffffffff;
                local_34 = param_10;
                local_54 = iVar6;
                FUN_000e4c08(param_1,&local_38,uVar4,uVar1,iVar2);
                iVar2 = iVar3;
                iVar6 = iVar5;
              } while (iVar3 < (int)local_50);
              param_3 = local_50;
            }
          }
          local_5c = local_5c + local_78;
          local_64 = local_64 + local_78;
          iVar2 = local_68;
        } while (local_68 < (int)local_6c);
      }
      local_80 = local_80 + local_90;
      local_70 = local_70 + local_94;
    } while ((int)local_88 < (int)local_84);
  }
  if (local_a8 != 0) {
    free(*(void **)(local_a4 - 4));
  }
  if (local_a0 != 0) {
    free(*(void **)(local_9c - 4));
  }
  return;
}

