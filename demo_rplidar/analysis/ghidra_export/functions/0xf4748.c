
undefined4 * FUN_000f4748(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)(operator_new(0x28));
  memset(__s,0,0x28);
  *__s = &PTR_BehaviorStackData_vf00_1_00462270;
  *(undefined1 *)(__s + 6) = 0;
  __s[4] = __s + 6;
  return (undefined4 *)(__s);
}

