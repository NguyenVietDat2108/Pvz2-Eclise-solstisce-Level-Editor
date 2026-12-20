package androidx.core.os;
// SourceFile: UserManagerCompat.java from classes.dex
public class UserManagerCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isUserUnlocked(android.content.Context):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: android.os.UserManager
        // type-ref: android.os.UserManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.os.UserManager.isUserUnlocked():boolean
    }
}
