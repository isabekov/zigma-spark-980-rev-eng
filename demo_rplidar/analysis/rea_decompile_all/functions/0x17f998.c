// rea decompile_all
// name: FUN_0017f998
// address: 0x17f998
// body: available
// range: 0x17f998-0x17fc81 inclusive
// range: 0x17fca4-0x17fec1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0017f998(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_fpscr;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  undefined4 local_1e4;
  void *local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined1 auStack_1d4 [20];
  undefined4 *local_1c0;
  undefined4 *local_1bc;
  undefined4 local_1b8;
  void *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined1 auStack_178 [8];
  int local_170;
  void **local_16c;
  int local_168;
  int *local_14c;
  undefined1 auStack_140 [56];
  void *local_108 [3];
  void *local_fc;
  undefined1 auStack_d0 [56];
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  ulonglong *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined *local_60;
  undefined4 local_5c;
  void **local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void ***local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  FUN_000ad5cc(auStack_178);
  FUN_000ad5cc(auStack_140,param_2);
  FUN_0028297c(&local_198,auStack_140);
  FUN_002829f4(local_108,auStack_140);
  local_60 = (undefined *)0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = (void **)0x0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_0028297c(auStack_d0,&local_60);
  local_1ac = (void *)0xffffffff;
  local_1a8 = 0xffffffff;
  memset(&local_98,0,0x20);
  local_98 = 0x7fefffffffffffff;
  local_90 = 0x7fefffffffffffff;
  local_88 = 0x7fefffffffffffff;
  local_80 = 0x7fefffffffffffff;
  FUN_0036aff4(&local_198,local_108,auStack_d0,&local_1ac,1,0,&local_98);
  FUN_00050150(&local_60);
  FUN_0028297c(&local_198,auStack_140);
  FUN_002829f4(local_108,auStack_140);
  local_60 = (undefined *)0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = (void **)0x0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_0028297c(auStack_d0,&local_60);
  local_1ac = (void *)0xffffffff;
  local_1a8 = 0xffffffff;
  memset(&local_98,0,0x20);
  local_98 = 0x7fefffffffffffff;
  local_90 = 0x7fefffffffffffff;
  local_88 = 0x7fefffffffffffff;
  local_80 = 0x7fefffffffffffff;
  FUN_0036b028(&local_198,local_108,auStack_d0,&local_1ac,1,0,&local_98);
  FUN_00050150(&local_60);
  local_60 = (undefined *)0x0;
  local_58 = local_16c;
  local_54 = local_170;
  local_5c = 0;
  FUN_00351238(local_108,&local_60);
  local_1f8 = 0;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1ec = 0;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = (void *)0x0;
  local_1dc = 0;
  local_1d8 = 0;
  FUN_000ad5cc(auStack_d0,auStack_178);
  FUN_002829f4(&local_198,auStack_d0);
  local_88 = local_88 & 0xffffffff00000000;
  local_90 = ZEXT48(&local_1ec);
  local_54 = 0;
  local_50 = 0;
  local_60 = &DAT_004651c8;
  local_1ac = (void *)0x0;
  local_1a8 = 0;
  local_98 = 0x8004000c004651c8;
  local_5c = 0x8003001c;
  local_58 = &local_1e0;
  FUN_0035aa14(&local_198,&local_98,&local_60,2,1,&local_1ac);
  FUN_002829f4(&local_198,auStack_178);
  local_90 = ZEXT48(&local_1ec);
  local_98 = 0x8004000c00465190;
  local_88 = local_88 & 0xffffffff00000000;
  memset(&local_60,0,0x20);
  local_60 = (undefined *)0x0;
  local_5c = 0x406fe000;
  uVar1 = FUN_00282bf4();
  local_1ac = (void *)0x0;
  local_1a8 = 0;
  FUN_0035b1b0(&local_198,&local_98,0xffffffff,&local_60,0xffffffff,8,uVar1,0x7fffffff,&local_1ac);
  if ((local_1e8 - local_1ec >> 2) * -0x55555555 != 0) {
    iVar5 = 0;
    uVar8 = 0;
    iVar2 = local_1ec;
    do {
      iVar3 = *(int *)(iVar2 + iVar5);
      if ((uint)(*(int *)(iVar2 + iVar5 + 4) - iVar3) >> 3 != 0) {
        uVar4 = 0;
        do {
          local_5c = VectorSignedToFloat(*(undefined4 *)(iVar3 + uVar4 * 8 + 4),
                                         (byte)(in_fpscr >> 0x16) & 3);
          local_60 = (undefined *)
                     VectorSignedToFloat(*(undefined4 *)(iVar3 + uVar4 * 8),
                                         (byte)(in_fpscr >> 0x16) & 3);
          FUN_00351818(local_108,&local_60);
          uVar4 = uVar4 + 1;
          iVar3 = *(int *)(local_1ec + iVar5);
          iVar2 = local_1ec;
        } while (uVar4 < (uint)(*(int *)(local_1ec + iVar5 + 4) - iVar3 >> 3));
      }
      if ((*(int *)((int)local_1e0 + uVar8 * 0x10 + 8) == -1) &&
         (*(int *)((int)local_1e0 + uVar8 * 0x10 + 0xc) != -1)) {
        if (local_1f4 == local_1f0) {
          FUN_000542d8(&local_1f8);
          iVar2 = local_1ec;
        }
        else {
          iVar3 = 0;
          if (local_1f4 != 0) {
            FUN_000bdfb4(local_1f4);
            iVar2 = local_1ec;
            iVar3 = local_1f4;
          }
          local_1f4 = iVar3 + 0xc;
        }
      }
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar8 < (uint)((local_1e8 - iVar2 >> 2) * -0x55555555));
  }
  local_6c = &local_68;
  local_70 = &local_90;
  local_64 = 0;
  local_68 = 0;
  local_90 = 0;
  local_98 = 0x42ff0000;
  local_78 = 0;
  local_80 = 0;
  local_88 = 0;
  local_74 = 0;
  FUN_0028297c(auStack_1d4,auStack_140);
  FUN_002829f4(&local_1c0,&local_98);
  local_60 = (undefined *)0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = (void **)0x0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_0028297c(&local_1ac,&local_60);
  local_200 = 0xffffffff;
  local_1fc = 0xffffffff;
  memset(&local_198,0,0x20);
  local_198 = 0x7fefffffffffffff;
  local_190 = 0x7fefffffffffffff;
  local_188 = 0x7fefffffffffffff;
  local_180 = 0x7fefffffffffffff;
  FUN_0036aff4(auStack_1d4,&local_1c0,&local_1ac,&local_200,2,0,&local_198);
  FUN_00050150(&local_60);
  memset(&local_198,0,0x20);
  local_1ac = (void *)0x0;
  local_1c0 = (undefined4 *)0x0;
  local_1bc = (undefined4 *)0x0;
  local_1b8 = 0;
  local_1a8 = 0;
  local_1a4 = 0;
  local_198 = 0x405fc00000000000;
  local_60 = (undefined *)0x0;
  local_5c = 0;
  local_58 = (void **)0x0;
  FUN_00350e90(local_108,&local_60,&local_1c0);
  if (local_60 != (undefined *)0x0) {
    operator_delete(local_60);
  }
  local_60 = (undefined *)local_198;
  local_5c = local_198._4_4_;
  local_58 = (void **)local_190;
  local_54 = local_190._4_4_;
  local_50 = (undefined4)local_188;
  local_4c = local_188._4_4_;
  local_48 = (undefined4)local_180;
  local_44 = local_180._4_4_;
  FUN_0017e484(param_1,auStack_178,&local_1c0,&local_60,&local_98);
  if (0 < local_170) {
    iVar2 = 0;
    do {
      if (0 < (int)local_16c) {
        iVar5 = 0;
        do {
          if (*(char *)(**(int **)(param_2 + 0x2c) * iVar2 + *(int *)(param_2 + 0x10) + iVar5) ==
              '\0') {
            *(undefined1 *)(*local_14c * iVar2 + local_168 + iVar5) = 0;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)local_16c);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_170);
  }
  FUN_0012aa90(param_2,auStack_178);
  if (local_1ac != (void *)0x0) {
    operator_delete(local_1ac);
  }
  puVar7 = local_1bc;
  puVar6 = local_1c0;
  if (local_1c0 != local_1bc) {
    do {
      if ((void *)*puVar6 != (void *)0x0) {
        operator_delete((void *)*puVar6);
      }
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
    puVar7 = local_1c0;
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  FUN_00050150(&local_98);
  FUN_00050150(auStack_d0);
  if (local_1e0 != (void *)0x0) {
    operator_delete(local_1e0);
  }
  FUN_00051af0(&local_1ec);
  FUN_00051af0(&local_1f8);
  if (local_fc != (void *)0x0) {
    operator_delete(local_fc);
  }
  if (local_108[0] != (void *)0x0) {
    operator_delete(local_108[0]);
  }
  FUN_00050150(auStack_140);
  FUN_00050150(auStack_178);
  return;
}

