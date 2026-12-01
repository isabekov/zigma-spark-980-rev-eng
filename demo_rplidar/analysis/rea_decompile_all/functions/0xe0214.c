// rea decompile_all
// name: FUN_000e0214
// address: 0xe0214
// body: available
// range: 0xe0214-0xe02ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000e0214(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  
  if (DAT_004a57b8 == '\0') {
    param_5 = 0xffffffff;
  }
  else {
    uVar7 = 0;
    do {
      __n = param_5 - uVar7;
      if (__n < 0x1e2) {
        iVar6 = __n + 0x1e;
      }
      else {
        iVar6 = 0x200;
        __n = 0x1e2;
      }
      pbVar1 = (byte *)FUN_0019d11c(iVar6);
      if (pbVar1 == (byte *)0x0) {
        printf("skip msgid:%x l:%d\n",param_3,param_5);
        return 0xfffffffe;
      }
      *(size_t *)(pbVar1 + 2) = __n;
      pbVar1[0] = 0xaa;
      pbVar1[1] = 0x55;
      *(undefined4 *)(pbVar1 + 6) = param_1;
      *(undefined4 *)(pbVar1 + 10) = param_2;
      *(short *)(pbVar1 + 0xe) = (short)param_3;
      *(undefined4 *)(pbVar1 + 0x18) = param_6;
      *(uint *)(pbVar1 + 0x10) = param_5;
      *(uint *)(pbVar1 + 0x14) = uVar7;
      memcpy(pbVar1 + 0x1c,(void *)(param_4 + uVar7),__n);
      uVar4 = 0;
      pbVar3 = pbVar1;
      do {
        pbVar2 = pbVar3 + 1;
        uVar5 = *(uint *)(DAT_004a4f78 + ((uint)*pbVar3 ^ uVar4 >> 8) * 4);
        uVar4 = uVar5 ^ (uVar4 & 0xff) << 8;
        pbVar3 = pbVar2;
      } while (pbVar2 != pbVar1 + __n + 0x1c);
      *pbVar2 = (byte)uVar5;
      pbVar1[__n + 0x1d] = (byte)(uVar4 >> 8);
      FUN_0019d308(pbVar1,iVar6);
    } while ((param_5 != 0) && (uVar7 = uVar7 + __n, uVar7 < param_5 || param_5 == 0));
  }
  return param_5;
}

