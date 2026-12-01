// rea decompile_all
// name: FUN_0023d3cc
// address: 0x23d3cc
// body: available
// range: 0x23d3cc-0x23d635 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023d3cc(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined1 auStack_a8 [8];
  code *local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [8];
  code *local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [8];
  code *local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [8];
  code *local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [8];
  code *local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  code *local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  code *local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  code *local_20;
  undefined4 local_1c;
  
  piVar1 = *(int **)(param_1 + 0xc);
  local_a0 = (code *)0x0;
  pcVar2 = *(code **)(*piVar1 + 0x40);
  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))(auStack_a8,param_2,2);
    local_9c = *(undefined4 *)(param_2 + 0xc);
    local_a0 = *(code **)(param_2 + 8);
  }
  if (pcVar2 != FUN_0023d3cc + 1) {
    (*pcVar2)(piVar1,auStack_a8);
    goto LAB_0023d59c;
  }
  piVar1 = (int *)piVar1[3];
  local_90 = (code *)0x0;
  pcVar2 = *(code **)(*piVar1 + 0x40);
  if (local_a0 != (code *)0x0) {
    (*local_a0)(auStack_98,auStack_a8,2);
    local_8c = local_9c;
    local_90 = local_a0;
  }
  if (pcVar2 == FUN_0023d3cc + 1) {
    piVar1 = (int *)piVar1[3];
    local_80 = (code *)0x0;
    pcVar2 = *(code **)(*piVar1 + 0x40);
    if (local_90 != (code *)0x0) {
      (*local_90)(auStack_88,auStack_98,2);
      local_7c = local_8c;
      local_80 = local_90;
    }
    if (pcVar2 == FUN_0023d3cc + 1) {
      piVar1 = (int *)piVar1[3];
      local_70 = (code *)0x0;
      pcVar2 = *(code **)(*piVar1 + 0x40);
      if (local_80 != (code *)0x0) {
        (*local_80)(auStack_78,auStack_88,2);
        local_6c = local_7c;
        local_70 = local_80;
      }
      if (pcVar2 == FUN_0023d3cc + 1) {
        piVar1 = (int *)piVar1[3];
        local_60 = (code *)0x0;
        pcVar2 = *(code **)(*piVar1 + 0x40);
        if (local_70 == (code *)0x0) {
          if (pcVar2 != FUN_0023d3cc + 1) goto LAB_0023d5fc;
          piVar1 = (int *)piVar1[3];
          pcVar2 = *(code **)(*piVar1 + 0x40);
LAB_0023d5c8:
          local_50 = (code *)0x0;
          if (pcVar2 != FUN_0023d3cc + 1) goto LAB_0023d604;
          piVar1 = (int *)piVar1[3];
          pcVar2 = *(code **)(*piVar1 + 0x40);
LAB_0023d5dc:
          local_40 = (code *)0x0;
          if (pcVar2 == FUN_0023d3cc + 1) {
            piVar1 = (int *)piVar1[3];
            pcVar2 = *(code **)(*piVar1 + 0x40);
LAB_0023d618:
            local_30 = (code *)0x0;
            if (pcVar2 == FUN_0023d3cc + 1) {
              piVar1 = (int *)piVar1[3];
              local_20 = (code *)0x0;
              pcVar2 = *(code **)(*piVar1 + 0x40);
LAB_0023d52e:
              (*pcVar2)(piVar1,auStack_28);
              if (local_20 != (code *)0x0) {
                (*local_20)(auStack_28,auStack_28,3);
              }
            }
            else {
LAB_0023d62e:
              (*pcVar2)(piVar1,auStack_38);
            }
            if (local_30 != (code *)0x0) {
              (*local_30)(auStack_38,auStack_38,3);
            }
          }
          else {
LAB_0023d5e4:
            (*pcVar2)(piVar1,auStack_48);
          }
          if (local_40 != (code *)0x0) {
            (*local_40)(auStack_48,auStack_48,3);
          }
LAB_0023d558:
          if (local_50 != (code *)0x0) {
            (*local_50)(auStack_58,auStack_58,3);
          }
        }
        else {
          (*local_70)(auStack_68,auStack_78,2);
          local_5c = local_6c;
          local_60 = local_70;
          if (pcVar2 == FUN_0023d3cc + 1) {
            piVar1 = (int *)piVar1[3];
            local_50 = (code *)0x0;
            pcVar2 = *(code **)(*piVar1 + 0x40);
            if (local_70 == (code *)0x0) goto LAB_0023d5c8;
            (*local_70)(auStack_58,auStack_68,2);
            local_4c = local_5c;
            local_50 = local_60;
            if (pcVar2 == FUN_0023d3cc + 1) {
              piVar1 = (int *)piVar1[3];
              local_40 = (code *)0x0;
              pcVar2 = *(code **)(*piVar1 + 0x40);
              if (local_60 == (code *)0x0) goto LAB_0023d5dc;
              (*local_60)(auStack_48,auStack_58,2);
              local_3c = local_4c;
              local_40 = local_50;
              if (pcVar2 == FUN_0023d3cc + 1) {
                piVar1 = (int *)piVar1[3];
                local_30 = (code *)0x0;
                pcVar2 = *(code **)(*piVar1 + 0x40);
                if (local_50 == (code *)0x0) goto LAB_0023d618;
                (*local_50)(auStack_38,auStack_48,2);
                local_2c = local_3c;
                local_30 = local_40;
                if (pcVar2 != FUN_0023d3cc + 1) goto LAB_0023d62e;
                piVar1 = (int *)piVar1[3];
                local_20 = (code *)0x0;
                pcVar2 = *(code **)(*piVar1 + 0x40);
                if (local_40 != (code *)0x0) {
                  (*local_40)(auStack_28,auStack_38,2);
                  local_1c = local_2c;
                  local_20 = local_30;
                }
                goto LAB_0023d52e;
              }
              goto LAB_0023d5e4;
            }
LAB_0023d604:
            (*pcVar2)(piVar1,auStack_58);
            goto LAB_0023d558;
          }
LAB_0023d5fc:
          (*pcVar2)(piVar1,auStack_68);
        }
        if (local_60 != (code *)0x0) {
          (*local_60)(auStack_68,auStack_68,3);
        }
      }
      else {
        (*pcVar2)(piVar1,auStack_78);
      }
      if (local_70 != (code *)0x0) {
        (*local_70)(auStack_78,auStack_78,3);
      }
    }
    else {
      (*pcVar2)(piVar1,auStack_88);
    }
    if (local_80 != (code *)0x0) {
      (*local_80)(auStack_88,auStack_88,3);
    }
  }
  else {
    (*pcVar2)(piVar1,auStack_98);
  }
  if (local_90 != (code *)0x0) {
    (*local_90)(auStack_98,auStack_98,3);
  }
LAB_0023d59c:
  if (local_a0 != (code *)0x0) {
    (*local_a0)(auStack_a8,auStack_a8,3);
  }
  return;
}

