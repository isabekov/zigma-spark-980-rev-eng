
uint * FUN_00069ad0(uint *param_1,undefined4 *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  
  iVar2 = param_2[1];
  *param_1 = (uint)(param_1 + 2);
  FUN_0005e850((uint *)(param_1),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + iVar2)));
  sVar1 = strlen(param_3);
  if (0x7fffffff - param_1[1] < sVar1) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)param_1,(uint)param_3);
  return (uint *)(param_1);
}

