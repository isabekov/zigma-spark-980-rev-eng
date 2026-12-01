// rea decompile_all
// name: FUN_000557e0
// address: 0x557e0
// body: available
// range: 0x557e0-0x55911 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000557e0(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  uVar1 = FUN_0004be1c();
  if (param_2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 & 1;
  }
  if ((uVar1 != 0) && (*(int *)((int)param_2 + *(int *)(*param_2 + -0xc) + 0x14) == 0)) {
    iVar9 = *(int *)(param_1 + 0x20);
    puVar10 = (undefined4 *)0x0;
    local_64 = puVar10;
    local_60 = puVar10;
    local_5c = puVar10;
    if (*(int *)(param_1 + 0x1c) == iVar9) {
      local_2c = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x1c) + 0x40;
      do {
        HintPreloadData(iVar7);
        if (*(char *)(iVar7 + -0x40) == '\0') {
          iVar6 = *(int *)(iVar7 + -0x3c);
          iVar8 = *(int *)(iVar7 + -0x38);
          if (iVar6 != iVar8) {
            iVar5 = iVar6 + 0x70;
            do {
              if (local_5c == puVar10) {
                FUN_00055298(&local_64,iVar6);
              }
              else {
                if (puVar10 != (undefined4 *)0x0) {
                  HintPreloadData(iVar5);
                  uVar2 = *(undefined4 *)(iVar5 + -0x6c);
                  uVar3 = *(undefined4 *)(iVar5 + -0x68);
                  uVar4 = *(undefined4 *)(iVar5 + -100);
                  *puVar10 = *(undefined4 *)(iVar5 + -0x70);
                  puVar10[1] = uVar2;
                  puVar10[2] = uVar3;
                  puVar10[3] = uVar4;
                }
                local_60 = puVar10 + 4;
              }
              iVar6 = iVar6 + 0x10;
              iVar5 = iVar5 + 0x10;
              puVar10 = local_60;
            } while (iVar8 != iVar6);
          }
        }
        iVar6 = iVar7 + -0x30;
        iVar7 = iVar7 + 0x10;
      } while (iVar9 != iVar6);
      local_2c = (int)puVar10 - (int)local_64 >> 4;
    }
    local_44 = *param_4;
    uStack_40 = param_4[1];
    uStack_3c = param_4[2];
    uStack_38 = param_4[3];
    local_30 = param_5[1];
    local_34 = *param_5;
    local_58 = param_3[0xd];
    local_54 = param_3[0xe];
    local_50 = param_3[0xb];
    local_4c = param_3[0xc];
    local_48 = param_3[0xf];
    std::ostream::write((char *)param_2,(int)&local_58);
    std::ostream::write((char *)param_2,param_3[3]);
    std::ostream::write((char *)param_2,*param_3);
    std::ostream::write((char *)param_2,(int)local_64);
    if (local_64 != (undefined4 *)0x0) {
      operator_delete(local_64);
    }
  }
  return;
}

