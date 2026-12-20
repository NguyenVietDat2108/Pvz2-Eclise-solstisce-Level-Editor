package androidx.core.os;
// SourceFile: UserHandleCompat.java from classes.dex
public class UserHandleCompat {
    private static java.lang.reflect.Method sGetUserIdMethod;
    private static java.lang.reflect.Constructor sUserHandleConstructor;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getGetUserIdMethod():java.lang.reflect.Method {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // const-string: "getUserId"
        // type-ref: android.os.UserHandle
        // type-ref: java.lang.Class[]
        // field-ref: androidx.core.os.UserHandleCompat->sGetUserIdMethod:java.lang.reflect.Method
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.os.UserHandleCompat->sGetUserIdMethod:java.lang.reflect.Method
        // field-ref: androidx.core.os.UserHandleCompat->sGetUserIdMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    private static getUserHandleConstructor():java.lang.reflect.Constructor {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // type-ref: android.os.UserHandle
        // type-ref: java.lang.Class[]
        // field-ref: androidx.core.os.UserHandleCompat->sUserHandleConstructor:java.lang.reflect.Constructor
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.os.UserHandleCompat->sUserHandleConstructor:java.lang.reflect.Constructor
        // field-ref: androidx.core.os.UserHandleCompat->sUserHandleConstructor:java.lang.reflect.Constructor
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
    }
    public static getUserHandleForUid(int):android.os.UserHandle {
        // registers=6, insnsUnits=84, instructions=45, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Object[]
        // type-ref: android.os.UserHandle
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.InstantiationError
        // type-ref: java.lang.IllegalAccessError
        // type-ref: java.lang.NoSuchMethodError
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.os.UserHandleCompat$Api24Impl.getUserHandleForUid(int):android.os.UserHandle
        // invoke: androidx.core.os.UserHandleCompat.getGetUserIdMethod():java.lang.reflect.Method
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: androidx.core.os.UserHandleCompat.getUserHandleConstructor():java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.InstantiationError.<init>():void
        // invoke: java.lang.Error.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.lang.IllegalAccessError.<init>():void
        // invoke: java.lang.Error.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.lang.NoSuchMethodError.<init>():void
        // invoke: java.lang.Error.initCause(java.lang.Throwable):java.lang.Throwable
    }
}
