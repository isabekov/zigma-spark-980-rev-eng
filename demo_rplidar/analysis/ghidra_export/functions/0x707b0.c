
undefined4 FUN_000707b0(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined1 *)(FUN_00030b88());
  uVar2 = *(undefined4 *)(puVar1 + 0x57c);
  *(undefined4 *)(puVar1 + 0x57c) = 0;
  return uVar2;
}

