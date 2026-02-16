#include <string>




int findfunction(const std::string& field1, char value) {
   const int  var1 = field1.size();
   for (int x=0; x<var1; x++) {
      if (field1[x] == value) {
         return x;
      }

   }
   return -1;


}

int findfunction(const std::string& field2, const std::string& val) {

   const int r = field2.size();
   const int h = val.size();

   if (h==0) {
      return 0;
   }

   if (h > r) {
      return -1;
   }

   for (int x=0; x <= r-h; ++x) {
       bool equals = true;
      for (int y=0; y<h; ++y) {
         if (field2[x+y] != val[y]) {
            equals = false;
            break;

         }
      }
      if (equals) {
         return x;
      }

   }
   return -1;
}

