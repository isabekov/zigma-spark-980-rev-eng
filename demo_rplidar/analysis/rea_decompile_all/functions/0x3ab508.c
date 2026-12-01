// rea decompile_all
// name: FUN_003ab508
// address: 0x3ab508
// body: available
// range: 0x3ab508-0x3ab993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003ab508(uint param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  param_1 = ~param_1;
  while( true ) {
    if (param_3 == 0) goto LAB_003ab542;
    if (((uint)param_2 & 3) == 0) break;
    param_3 = param_3 - 1;
    param_1 = *(uint *)(&DAT_00417bcc + (((byte)*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
    param_2 = (uint *)((int)param_2 + 1);
  }
  if (0x1f < param_3) {
    uVar2 = param_3 - 0x20;
    puVar3 = param_2 + 0x11;
    do {
      param_1 = puVar3[-0x11] ^ param_1;
      HintPreloadData(puVar3 + -1);
      HintPreloadData(puVar3);
      puVar4 = puVar3 + 8;
      uVar1 = *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^ puVar3[-0x10] ^
              *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4);
      uVar1 = *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_00417bcc + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (uVar1 >> 0x18) * 4) ^ puVar3[-0xf] ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      uVar1 = *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              puVar3[-0xe] ^
              *(uint *)(&DAT_00417bcc + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      uVar1 = *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              puVar3[-0xd] ^
              *(uint *)(&DAT_00417bcc + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      uVar1 = *(uint *)(&DAT_00417bcc + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (uVar1 >> 0x18) * 4) ^ puVar3[-0xc] ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      uVar1 = puVar3[-0xb] ^
              *(uint *)(&DAT_00417bcc + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      uVar1 = *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_00417bcc + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (uVar1 >> 0x18) * 4) ^ puVar3[-10] ^
              *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      param_1 = *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
                *(uint *)(&DAT_00417bcc + ((uVar1 & 0xff) + 0x300) * 4) ^
                *(uint *)(&DAT_00417bcc + (uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_00417bcc + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      puVar3 = puVar4;
    } while ((uint *)((uVar2 & 0xffffffe0) + 100 + (int)param_2) != puVar4);
    param_3 = param_3 & 0x1f;
    param_2 = (uint *)((uVar2 & 0xffffffe0) + 0x20 + (int)param_2);
  }
  if (3 < param_3) {
    uVar2 = param_3 - 4;
    param_1 = param_1 ^ *param_2;
    param_1 = *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4);
    if (3 < uVar2) {
      param_1 = param_1 ^ param_2[1];
      param_1 = *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^
                *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
                *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
                *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4);
      if (3 < param_3 - 8) {
        param_1 = param_1 ^ param_2[2];
        param_1 = *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^
                  *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
                  *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
                  *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4);
        if (3 < param_3 - 0xc) {
          param_1 = param_1 ^ param_2[3];
          param_1 = *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^
                    *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
                    *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4);
          if (3 < param_3 - 0x10) {
            param_1 = param_1 ^ param_2[4];
            param_1 = *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^
                      *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
                      *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
                      *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4);
            if (3 < param_3 - 0x14) {
              param_1 = param_1 ^ param_2[5];
              param_1 = *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^
                        *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
                        *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4) ^
                        *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4);
              if (3 < param_3 - 0x18) {
                param_1 = param_1 ^ param_2[6];
                param_1 = *(uint *)(&DAT_00417bcc + (((param_1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
                          *(uint *)(&DAT_00417bcc + ((param_1 & 0xff) + 0x300) * 4) ^
                          *(uint *)(&DAT_00417bcc + (param_1 >> 0x18) * 4) ^
                          *(uint *)(&DAT_00417bcc + (((param_1 & 0xffff) >> 8) + 0x200) * 4);
              }
            }
          }
        }
      }
    }
    param_3 = param_3 & 3;
    param_2 = (uint *)((int)param_2 + (uVar2 & 0xfffffffc) + 4);
  }
  if ((param_3 != 0) &&
     (param_1 = *(uint *)(&DAT_00417bcc + (((byte)*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
     param_3 != 1)) {
    uVar1 = *(uint *)(&DAT_00417bcc + ((*(byte *)((int)param_2 + 1) ^ param_1) & 0xff) * 4);
    uVar2 = uVar1 ^ param_1 >> 8;
    if (param_3 != 2) {
      uVar1 = *(uint *)(&DAT_00417bcc + ((*(byte *)((int)param_2 + 2) ^ uVar2) & 0xff) * 4);
    }
    if (param_3 != 2) {
      uVar2 = uVar1 ^ uVar2 >> 8;
    }
    return ~uVar2;
  }
LAB_003ab542:
  return ~param_1;
}

