// Independent behavioral model of selected windows only. Not the game's source code.
using System;
using System.Globalization;
class NativeRules {
  static void Main() {
    string line;
    while ((line = Console.ReadLine()) != null) {
      string[] a=line.Split(' '); string tag=a[0];
      if(tag=="room") {
        uint flags=uint.Parse(a[1]); ushort n=ushort.Parse(a[2]);
        Console.WriteLine("{0} {1}",flags|1u,unchecked((ushort)(n+1)));
      } else if(tag=="charge") {
        int total=int.Parse(a[1]), maximum=int.Parse(a[2]);
        Console.WriteLine("{0} {1}",Math.Min(total,maximum),Math.Min(Math.Max(0,total-maximum),maximum));
      } else if(tag=="shot") {
        float x=F(a[1]),y=F(a[2]);
        x=(x-F(a[3]))+F(a[4]); y=(y-F(a[5]))+F(a[6]);
        Console.WriteLine("{0} {1}",Bits(x),Bits(y));
      } else {throw new ArgumentException(tag);}
    }
  }
  static float F(string s){return float.Parse(s,CultureInfo.InvariantCulture);}
  static uint Bits(float x){return BitConverter.ToUInt32(BitConverter.GetBytes(x),0);}
}
