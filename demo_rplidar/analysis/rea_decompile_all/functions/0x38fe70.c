// rea decompile_all
// name: FUN_0038fe70
// address: 0x38fe70
// body: available
// range: 0x38fe70-0x3901e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038fe70(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar3 = 0;
  uVar1 = *(uint *)(param_2 + 0xe8);
  if ((param_3 & 0x4000 & uVar1) != 0) {
    if (param_4 == -1) {
      uVar5 = 0xffffffff;
      if (0 < *(int *)(param_2 + 0x80)) {
        do {
          FUN_0038fe70(param_1,param_2,0x4000,iVar3,uVar5);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_2 + 0x80));
      }
      FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x88));
      uVar1 = *(uint *)(param_2 + 0xe8);
      *(undefined4 *)(param_2 + 0x88) = 0;
      *(undefined4 *)(param_2 + 0x80) = 0;
    }
    else if ((*(int *)(param_2 + 0x88) != 0) &&
            (*(int *)(*(int *)(param_2 + 0x88) + param_4 * 0x1c + 4) != 0)) {
      FUN_00394f0c();
      uVar1 = *(uint *)(param_2 + 0xe8);
      *(undefined4 *)(*(int *)(param_2 + 0x88) + param_4 * 0x1c + 4) = 0;
    }
  }
  if ((param_3 & 0x2000 & uVar1) == 0) {
    if ((param_3 & 0x100 & uVar1) != 0) goto LAB_0039004e;
LAB_0038fed8:
    if ((param_3 & 0x80 & uVar1) != 0) goto LAB_00390082;
LAB_0038fee2:
    if ((param_3 & 0x10 & uVar1) != 0) goto LAB_003900ec;
LAB_0038feec:
    if ((param_3 & 0x20 & uVar1) == 0) goto LAB_0038ffaa;
LAB_0038fef4:
    if (param_4 == -1) {
      if (*(int *)(param_2 + 0xf8) != 0) {
        if (0 < *(int *)(param_2 + 0xf8)) {
          iVar3 = 0;
          do {
            FUN_0038fe70(param_1,param_2,0x20,iVar3);
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_2 + 0xf8));
        }
        FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0xf4));
        uVar1 = *(uint *)(param_2 + 0xe8);
        *(undefined4 *)(param_2 + 0xf4) = 0;
        *(undefined4 *)(param_2 + 0xf8) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
      if ((param_3 & 0x200 & uVar1) != 0) {
LAB_00390168:
        if (*(int *)(param_2 + 0xf0) != 0) {
          if (0 < *(int *)(param_2 + 0xf0)) {
            iVar3 = 0;
            do {
              FUN_0038fe70(param_1,param_2,0x200,iVar3);
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_2 + 0xf0));
          }
          FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0xec));
          uVar1 = *(uint *)(param_2 + 0xe8);
          *(undefined4 *)(param_2 + 0xec) = 0;
          *(undefined4 *)(param_2 + 0xf0) = 0;
        }
      }
    }
    else {
      if (*(int *)(param_2 + 0xf4) != 0) {
        iVar4 = param_4 * 0x10;
        FUN_00394f0c(param_1,*(undefined4 *)(*(int *)(param_2 + 0xf4) + iVar4));
        FUN_00394f0c(param_1,*(undefined4 *)(*(int *)(param_2 + 0xf4) + iVar4 + 8));
        iVar3 = *(int *)(param_2 + 0xf4);
        uVar1 = *(uint *)(param_2 + 0xe8);
        *(undefined4 *)(iVar3 + iVar4) = 0;
        *(undefined4 *)(iVar3 + iVar4 + 8) = 0;
      }
      if ((param_3 & 0x200 & uVar1) != 0) {
LAB_0038ffba:
        if (*(int *)(param_2 + 0xec) != 0) {
          FUN_00394f0c(param_1,*(undefined4 *)(*(int *)(param_2 + 0xec) + param_4 * 0x14 + 8));
          uVar1 = *(uint *)(param_2 + 0xe8);
          uVar2 = param_3 & 8 & uVar1;
          *(undefined4 *)(param_4 * 0x14 + *(int *)(param_2 + 0xec) + 8) = 0;
          goto joined_r0x0038ff3a;
        }
      }
    }
  }
  else {
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x9c));
    uVar1 = *(uint *)(param_2 + 0xe8);
    *(undefined4 *)(param_2 + 0x9c) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    if ((param_3 & 0x100 & uVar1) == 0) goto LAB_0038fed8;
LAB_0039004e:
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x100));
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x104));
    uVar1 = *(uint *)(param_2 + 0xe8);
    *(undefined4 *)(param_2 + 0x100) = 0;
    *(undefined4 *)(param_2 + 0x104) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
    if ((param_3 & 0x80 & uVar1) == 0) goto LAB_0038fee2;
LAB_00390082:
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0xd0));
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0xdc));
    iVar3 = *(int *)(param_2 + 0xe0);
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0xd0) = 0;
    *(undefined4 *)(param_2 + 0xdc) = 0;
    if (iVar3 != 0) {
      if (*(char *)(param_2 + 0xe5) != '\0') {
        do {
          FUN_00394f0c(param_1,*(undefined4 *)(iVar3 + uVar1 * 4));
          iVar3 = *(int *)(param_2 + 0xe0);
          *(undefined4 *)(iVar3 + uVar1 * 4) = 0;
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(byte *)(param_2 + 0xe5));
      }
      FUN_00394f0c(param_1);
      *(undefined4 *)(param_2 + 0xe0) = 0;
    }
    uVar1 = *(uint *)(param_2 + 0xe8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    if ((param_3 & 0x10 & uVar1) == 0) goto LAB_0038feec;
LAB_003900ec:
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x74));
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x78));
    uVar1 = *(uint *)(param_2 + 0xe8);
    *(undefined4 *)(param_2 + 0x74) = 0;
    *(undefined4 *)(param_2 + 0x78) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
    if ((param_3 & 0x20 & uVar1) != 0) goto LAB_0038fef4;
LAB_0038ffaa:
    if ((param_3 & 0x200 & uVar1) != 0) {
      if (param_4 == -1) goto LAB_00390168;
      goto LAB_0038ffba;
    }
  }
  uVar2 = param_3 & 8 & uVar1;
joined_r0x0038ff3a:
  if (uVar2 == 0) {
    uVar2 = param_3 & 0x1000 & uVar1;
  }
  else {
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0xcc));
    uVar1 = *(uint *)(param_2 + 0xe8);
    *(undefined4 *)(param_2 + 0xcc) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
    uVar2 = param_3 & 0x1000 & uVar1;
  }
  if (uVar2 != 0) {
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x10));
    uVar1 = *(uint *)(param_2 + 0xe8);
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined2 *)(param_2 + 0x14) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
  }
  if ((param_3 & 0x40 & uVar1) != 0) {
    iVar3 = *(int *)(param_2 + 0x108);
    if (iVar3 != 0) {
      if (*(int *)(param_2 + 4) != 0) {
        uVar1 = 0;
        do {
          FUN_00394f0c(param_1,*(undefined4 *)(iVar3 + uVar1 * 4));
          iVar3 = *(int *)(param_2 + 0x108);
          uVar2 = *(uint *)(param_2 + 4);
          *(undefined4 *)(iVar3 + uVar1 * 4) = 0;
          uVar1 = uVar1 + 1;
        } while (uVar1 < uVar2);
      }
      FUN_00394f0c(param_1);
      uVar1 = *(uint *)(param_2 + 0xe8);
      *(undefined4 *)(param_2 + 0x108) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
  }
  if (param_4 != -1) {
    param_3 = param_3 & 0xffffbddf;
  }
  *(uint *)(param_2 + 0xe8) = uVar1 & ~param_3;
  return;
}

