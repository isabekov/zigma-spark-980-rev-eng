// rea decompile_all
// name: FUN_0006a660
// address: 0x6a660
// body: available
// range: 0x6a660-0x6a72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0006a660(int *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  undefined4 *__src;
  void *__ptr;
  int iVar1;
  size_t __size;
  undefined4 uVar2;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  size_t local_64;
  undefined1 auStack_60 [68];
  
  __size = param_4 + 4;
  __src = malloc(__size);
  if (__src == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *__src = param_2;
    memcpy(__src + 1,param_3,param_4);
    if (*(code **)(*param_1 + 0xf8) == (code *)&LAB_0006a368_1) {
      if ((int)__size < 0x41) {
        local_6c = param_4 + 0xc;
        iVar1 = param_4 + 0x14;
      }
      else {
        iVar1 = 0x50;
        FUN_0005f75c("hoslam ctrlmsg overflow!");
        __size = 0x40;
        local_6c = 0x48;
      }
      local_68 = 0x6b;
      local_70 = 0x4103;
      local_64 = __size;
      memcpy(auStack_60,__src,__size);
      __ptr = (void *)FUN_00069e00(0x4103,&local_70,iVar1,0x4104);
      if (__ptr == (void *)0x0) {
        uVar2 = 0xffffffff;
        FUN_0005f75c("SendCtrlCommand rpc fail\n");
      }
      else if (*(int *)((int)__ptr + 4) == 4) {
        uVar2 = *(undefined4 *)((int)__ptr + 8);
        free(__ptr);
      }
      else {
        uVar2 = 0xffffffff;
        FUN_0005f75c("SendCtrlCommand rpc fail\n");
        free(__ptr);
      }
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0xf8))(param_1,0x6b,__src,__size);
    }
    free(__src);
  }
  return uVar2;
}

