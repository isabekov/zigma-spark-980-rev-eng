// rea decompile_all
// name: FUN_0025c3e8
// address: 0x25c3e8
// body: available
// range: 0x25c3e8-0x25c4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025c3e8(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = (int)*(short *)(param_2 + 8);
  if ((*(uint *)(param_1 + 0x70) & 6) == 0) {
    iVar2 = param_2[2];
  }
  else {
    if ((int)(*(uint *)(param_1 + 0x70) << 0x1e) < 0) {
      iVar2 = *(int *)(param_1 + 0x20);
      FUN_0025c368(param_1,1,0xffffffff);
      param_3 = (undefined4 *)((int)param_3 + (*(int *)(param_1 + 0x20) - iVar2));
    }
    iVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
  }
  param_2 = (undefined4 *)*param_2;
  *(int *)(param_1 + 0x14) = iVar2;
  iVar2 = 0;
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      if (param_4 == 0) {
        param_3 = &DAT_003ed430;
      }
      uVar1 = param_3[1];
      uVar3 = param_3[2];
      uVar5 = param_3[3];
      iVar2 = 0x10;
      *param_2 = *param_3;
      param_2[1] = uVar1;
      param_2[2] = uVar3;
      param_2[3] = uVar5;
    }
    else {
      if (iVar6 == -1) {
        if (0 < param_4) {
          iVar6 = 0;
          do {
            puVar4 = (undefined4 *)((int)param_3 + iVar6);
            puVar7 = (undefined4 *)((int)param_2 + iVar6);
            uVar1 = puVar4[1];
            uVar3 = puVar4[2];
            uVar5 = puVar4[3];
            iVar6 = iVar6 + 0x10;
            *puVar7 = *puVar4;
            puVar7[1] = uVar1;
            puVar7[2] = uVar3;
            puVar7[3] = uVar5;
          } while (iVar6 != param_4 * 0x10);
        }
        *(undefined4 **)(param_1 + 0xc) = param_2 + param_4 * 4;
        return 0;
      }
      if (param_4 < iVar6) {
        if (param_4 < 1) {
          if (iVar6 < 1) {
            iVar2 = iVar6 << 4;
            goto LAB_0025c43c;
          }
          param_4 = 0;
        }
        else {
          param_4 = param_4 << 4;
          iVar2 = 0;
          do {
            puVar4 = (undefined4 *)((int)param_3 + iVar2);
            puVar7 = (undefined4 *)((int)param_2 + iVar2);
            uVar1 = puVar4[1];
            uVar3 = puVar4[2];
            uVar5 = puVar4[3];
            iVar2 = iVar2 + 0x10;
            *puVar7 = *puVar4;
            puVar7[1] = uVar1;
            puVar7[2] = uVar3;
            puVar7[3] = uVar5;
          } while (param_4 != iVar2);
        }
        iVar2 = iVar6 * 0x10;
        puVar4 = (undefined4 *)((int)param_2 + param_4);
        do {
          puVar4[2] = 0;
          puVar4 = puVar4 + 4;
        } while (param_2 + iVar6 * 4 != puVar4);
      }
      else {
        iVar2 = iVar6 * 0x10;
        if (0 < iVar6) {
          iVar6 = 0;
          do {
            puVar4 = (undefined4 *)((int)param_3 + iVar6);
            puVar7 = (undefined4 *)((int)param_2 + iVar6);
            uVar1 = puVar4[1];
            uVar3 = puVar4[2];
            uVar5 = puVar4[3];
            iVar6 = iVar6 + 0x10;
            *puVar7 = *puVar4;
            puVar7[1] = uVar1;
            puVar7[2] = uVar3;
            puVar7[3] = uVar5;
          } while (iVar2 != iVar6);
        }
      }
    }
  }
LAB_0025c43c:
  *(int *)(param_1 + 0xc) = iVar2 + (int)param_2;
  return 1;
}

