
undefined4 FUN_001eabfc(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_004d55ec;
  if ((*(char *)&DAT_004d55f0) == '\0') {
    uVar1 = 0xbf800000;
  }
  else {
    (*(char *)&DAT_004d55f0) = '\0';
    DAT_004d55ec = 0xbf800000;
  }
  return uVar1;
}

