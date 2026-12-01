// rea decompile_all
// name: FUN_002f86c4
// address: 0x2f86c4
// body: available
// range: 0x2f86c4-0x2f87dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002f86c4(int param_1,byte *param_2,size_t param_3,int param_4)

{
  uint extraout_r1;
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint local_38;
  uint uStack_34;
  uint *local_2c [2];
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  iVar8 = *(int *)(param_1 + 0x1c);
  if ((int)param_3 < 0) {
    uVar5 = (uint)(char)*param_2;
    if (uVar5 == 0) {
      uVar4 = 0;
      param_3 = 0;
      goto LAB_002f86f8;
    }
    param_3 = 0;
    uVar4 = 0;
    pbVar2 = param_2;
    do {
      uVar3 = uVar5 & 0xff;
      pbVar2 = pbVar2 + 1;
      uVar5 = (uint)(char)*pbVar2;
      param_3 = param_3 + 1;
      uVar4 = uVar4 * 0x21 + uVar3;
    } while (uVar5 != 0);
  }
  else {
    if (param_3 == 0) {
      uVar4 = 0;
      goto LAB_002f86f8;
    }
    uVar4 = 0;
    pbVar2 = param_2;
    do {
      pbVar1 = pbVar2 + 1;
      uVar4 = uVar4 * 0x21 + (uint)*pbVar2;
      pbVar2 = pbVar1;
    } while (param_2 + param_3 != pbVar1);
  }
  uVar4 = uVar4 & 0x7fffffff;
LAB_002f86f8:
  uVar5 = *(uint *)(iVar8 + 0x40) - 1;
  if ((*(uint *)(iVar8 + 0x40) & uVar5) == 0) {
    uVar5 = uVar5 & uVar4;
  }
  else {
    __aeabi_uidivmod(uVar4);
    uVar5 = extraout_r1;
  }
  puVar7 = *(uint **)(*(int *)(iVar8 + 0x44) + uVar5 * 4);
  while( true ) {
    if (puVar7 == (uint *)0x0) {
      if (param_4 == 0) {
        return (uint *)0x0;
      }
      local_2c[0] = *(uint **)(iVar8 + 0x38);
      if (local_2c[0] == (uint *)0x0) {
        FUN_002dddb0(iVar8,0,local_2c);
      }
      else {
        uVar3 = *local_2c[0];
        iVar6 = *(int *)(iVar8 + 0x3c);
        *(uint *)(iVar8 + 0x38) = local_2c[0][1];
        *local_2c[0] = uVar3 & 0x3ffffff;
        *(int *)(iVar8 + 0x3c) = iVar6 + 1;
      }
      puVar7 = local_2c[0];
      puVar9 = local_2c[0] + 1;
      *local_2c[0] = uVar4;
      FUN_002da748(&local_38,*(undefined4 *)(iVar8 + 0x2c),param_2,param_3);
      iVar8 = *(int *)(iVar8 + 0x44);
      *puVar9 = local_38;
      puVar7[2] = uStack_34;
      puVar7[3] = *(uint *)(iVar8 + uVar5 * 4);
      *(uint **)(iVar8 + uVar5 * 4) = puVar7;
      return puVar7;
    }
    if (((*puVar7 == uVar4) && (param_3 == puVar7[1])) &&
       (iVar6 = memcmp((void *)puVar7[2],param_2,param_3), iVar6 == 0)) break;
    puVar7 = (uint *)puVar7[3];
  }
  return puVar7;
}

