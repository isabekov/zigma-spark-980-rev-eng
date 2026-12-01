
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f5974(uint param_1,int param_2)

{
  undefined4 uStack_c;
  
  FUN_001e7b34((undefined4 *)(&uStack_c),(undefined4)(&DAT_004d5e5c));
  DAT_004d5e74 =
       CONCAT22(UNK_004d5e76,
                (*(ushort *)&DAT_004d5e74) & 0xf000 |
                (ushort)(1 << (param_1 & 0xff)) & 0xfff | (*(ushort *)&DAT_004d5e74) & 0xfff);
  DAT_004d5e74 =
       DAT_004d5e74 & 0xff000fff |
       ((ushort)((ushort)(param_2 != 0) << (param_1 & 0xff) |
                (ushort)((DAT_004d5e74 & 0xffffff) >> 0xc)) & 0xfff) << 0xc;
  FUN_001e7b58((undefined4 *)(&uStack_c));
  return;
}

