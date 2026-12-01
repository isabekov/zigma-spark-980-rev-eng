// rea decompile_all
// name: FUN_00075184
// address: 0x75184
// body: available
// range: 0x75184-0x75293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00075184(int param_1)

{
  undefined1 *__ptr;
  undefined4 uVar1;
  ostream *poVar2;
  uint __n;
  size_t __size;
  int iVar3;
  undefined1 auStack_220 [8];
  undefined1 *local_218;
  uint local_214;
  undefined1 auStack_210 [508];
  
  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  __n = iVar3 - 4;
  if (0x200 < __n) {
    FUN_0024f8a8(&local_218,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x536);
    poVar2 = (ostream *)FUN_0024ffcc(&local_218);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"vrep message length, wrong",0x1a);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    FUN_0024ff84(&local_218);
    return;
  }
  if (*(int *)(param_1 + 8) == 1) {
    memset(&local_218,0,0x200);
    local_218 = (undefined1 *)0xf1;
    local_214 = __n;
    if (__n != 0) {
      memcpy(auStack_210,(void *)(param_1 + 0xc),__n);
    }
    msgsnd(DAT_00468b50,&local_218,iVar3 + 4,0x800);
    return;
  }
  if ((*(int *)(param_1 + 8) == 2) && (*(char *)(param_1 + 0xc) == '\x01')) {
    FUN_0002c294(&local_218);
    __size = local_214 + 1;
    __ptr = malloc(__size);
    if (__ptr == (undefined1 *)0x0) {
      FUN_0024f8a8(auStack_220,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x552)
      ;
      poVar2 = (ostream *)FUN_0024ffcc(auStack_220);
      std::operator<<(poVar2,"malloc memory for version string, failed!");
      FUN_0024ff84(auStack_220);
      if (local_218 == auStack_210) {
        return;
      }
    }
    else {
      *__ptr = (char)__size;
      memcpy(__ptr + 1,local_218,local_214);
      uVar1 = FUN_0002a36c();
      FUN_0006a660(uVar1,5,__ptr,__size);
      free(__ptr);
      if (local_218 == auStack_210) {
        return;
      }
    }
    operator_delete(local_218);
  }
  return;
}

