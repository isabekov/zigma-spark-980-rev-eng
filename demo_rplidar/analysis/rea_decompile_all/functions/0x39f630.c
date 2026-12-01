// rea decompile_all
// name: FUN_0039f630
// address: 0x39f630
// body: available
// range: 0x39f630-0x39f81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0039f630(int param_1,int param_2,size_t param_3,int *param_4)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 0x3e4);
  if (uVar2 - 1 < 0xfffffffd || uVar2 == 0xfffffffe) {
    if (uVar2 < param_3 + 1) {
      FUN_00390628();
      return -4;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  iVar3 = uVar2 - (param_3 + 1);
  uVar6 = *(undefined4 *)(param_1 + 0x264);
  if (iVar3 != -1) {
    *param_4 = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x1c8);
  if (iVar3 != 0) {
    local_68._3_1_ = (undefined1)iVar3;
    local_68._0_3_ =
         CONCAT12((char)((uint)iVar3 >> 8),
                  CONCAT11((char)((uint)iVar3 >> 0x10),(char)((uint)iVar3 >> 0x18)));
    FUN_00393a30(&local_68,0x40,4," using zstream");
    FUN_00393db4(param_1,&local_68);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  iVar3 = param_1 + 0x1cc;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  if (*(int *)(param_1 + 0x1c0) << 0x1e < 0) {
    iVar1 = FUN_003afc14(iVar3);
    if (iVar1 != 0) goto LAB_0039f6f4;
  }
  else {
    iVar1 = FUN_003afd30(iVar3,"1.2.8",0x38);
    if (iVar1 != 0) {
LAB_0039f6f4:
      FUN_00390628(param_1,iVar1);
      if (iVar1 == 1) {
        iVar1 = -7;
      }
      return iVar1;
    }
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
  }
  *(undefined4 *)(param_1 + 0x1c8) = uVar6;
  local_68 = param_2 - param_3;
  iVar1 = FUN_0039f52c(param_1,*(undefined4 *)(param_1 + 0x264),*(int *)(param_1 + 0x400) + param_3,
                       &local_68,0,param_4);
  if (iVar1 == 1) {
    iVar3 = FUN_003afc14(iVar3);
    if (iVar3 == 0) {
      iVar3 = *param_4;
      iVar4 = param_3 + iVar3;
      iVar5 = iVar4 + 1;
      __dest = (void *)FUN_00394d8c(param_1,iVar5);
      if (__dest == (void *)0x0) {
        FUN_00390628(param_1,0xfffffffc);
        iVar1 = -4;
      }
      else {
        iVar1 = FUN_0039f52c(param_1,*(undefined4 *)(param_1 + 0x264),
                             *(int *)(param_1 + 0x400) + param_3,&local_68,(int)__dest + param_3,
                             param_4);
        if (iVar1 == 1) {
          if (iVar3 == *param_4) {
            *(undefined1 *)((int)__dest + iVar4) = 0;
            if (param_3 != 0) {
              memcpy(__dest,*(void **)(param_1 + 0x400),param_3);
            }
            uVar6 = *(undefined4 *)(param_1 + 0x400);
            *(void **)(param_1 + 0x400) = __dest;
            *(int *)(param_1 + 0x404) = iVar5;
            FUN_00394f0c(param_1,uVar6);
            if (param_2 - param_3 != local_68) {
              FUN_00393eec(param_1,"extra compressed data");
            }
            goto LAB_0039f6d4;
          }
          iVar1 = -7;
        }
        else if (iVar1 == 0) {
          iVar1 = -7;
        }
        FUN_00394f0c(param_1,__dest);
      }
    }
    else {
      FUN_00390628(param_1,1);
      iVar1 = -7;
    }
  }
  else if (iVar1 == 0) {
    iVar1 = -7;
  }
LAB_0039f6d4:
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  return iVar1;
}

