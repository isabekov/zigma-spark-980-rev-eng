// rea decompile_all
// name: FUN_000a8b1c
// address: 0xa8b1c
// body: available
// range: 0xa8a08-0xa8b19 inclusive
// range: 0xa8b1c-0xa8bfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_000a8b1c(int *param_1,int param_2,int param_3)

{
  float fVar1;
  uint *puVar2;
  float fVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_4c;
  float local_48;
  float local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  float local_30;
  float local_2c;
  
  DataMemoryBarrier(0x1b);
  uVar7 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_00480c40), iVar8 != 0)) {
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (undefined1)uVar7;
    DAT_00480c44 = uVar7;
    DAT_00480c48 = uVar7;
    DAT_00480c4c = uVar7;
    DAT_00480c50 = uVar7;
    DAT_00480c54 = uVar7;
    DAT_00480c58 = uVar7;
    DAT_00480c60 = uVar7;
    DAT_00480c64 = uVar7;
    DAT_00480c70 = uVar7;
    DAT_00480c78 = uVar7;
    DAT_00480c7c = uVar7;
    DAT_00480c88 = uVar7;
    DAT_00480c90 = uVar7;
    DAT_00480c94 = uVar7;
    DAT_00480ca0 = uVar7;
    DAT_00480cbc = uVar7;
    DAT_00480ccc = uVar7;
    DAT_00480cd4 = uVar7;
    DAT_00480cd8 = uVar7;
    DAT_00480cdc = uVar7;
    DAT_00480ce0 = uVar7;
    DAT_00480ce4 = uVar7;
    DAT_00480ce8 = uVar7;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar7;
    DAT_00480d04 = uVar7;
    DAT_00480d08 = uVar7;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  puVar2 = &DAT_00480c44;
  puVar10 = *(undefined4 **)(param_3 + 0x20);
  *(undefined4 **)(param_3 + 0x24) = puVar10;
  if (param_2 < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    iVar9 = 0;
    do {
      iVar6 = *param_1 + iVar8;
      local_4c = *(undefined4 *)(*param_1 + iVar8);
      fVar1 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      puVar4 = *(uint **)(iVar6 + 0xc);
      puVar5 = *(uint **)(iVar6 + 0x10);
      puVar2 = *(uint **)(iVar6 + 0x14);
      local_34 = *(uint **)(iVar6 + 0x18);
      local_48 = fVar1;
      local_44 = fVar3;
      local_40 = puVar4;
      local_3c = puVar5;
      local_38 = puVar2;
      local_30 = *(float *)(iVar6 + 0x1c);
      local_2c = *(float *)(iVar6 + 0x20);
      if (((float)puVar2 - fVar1) * ((float)puVar5 - fVar3) -
          ((float)local_34 - fVar3) * ((float)puVar4 - fVar1) <= 0.0) {
        local_48 = *(float *)(iVar6 + 0x1c);
        local_44 = *(float *)(iVar6 + 0x20);
        local_40 = puVar2;
        local_3c = local_34;
        local_38 = puVar4;
        local_34 = puVar5;
        local_30 = fVar1;
        local_2c = fVar3;
      }
      if (*(undefined4 **)(param_3 + 0x28) == puVar10) {
        puVar2 = (uint *)FUN_000a7a64(param_3 + 0x20,&local_4c);
        puVar10 = *(undefined4 **)(param_3 + 0x24);
      }
      else {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = local_4c;
          puVar10[1] = local_48;
          puVar10[2] = local_44;
          puVar10[3] = local_40;
          puVar10[4] = local_3c;
          puVar10[5] = local_38;
          puVar10[6] = local_34;
          puVar10[7] = local_30;
          puVar10[8] = local_2c;
          puVar2 = local_3c;
        }
        puVar10 = puVar10 + 9;
        *(undefined4 **)(param_3 + 0x24) = puVar10;
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x24;
    } while (param_2 != iVar9);
    iVar8 = ((int)puVar10 - *(int *)(param_3 + 0x20) >> 2) * 0x38e38e39;
  }
  *(int *)(param_3 + 8) = iVar8;
  return puVar2;
}

