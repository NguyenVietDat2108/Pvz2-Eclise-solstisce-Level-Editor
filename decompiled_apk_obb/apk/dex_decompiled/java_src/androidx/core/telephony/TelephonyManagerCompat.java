package androidx.core.telephony;
// SourceFile: TelephonyManagerCompat.java from classes.dex
public class TelephonyManagerCompat {
    private static java.lang.reflect.Method sGetDeviceIdMethod;
    private static java.lang.reflect.Method sGetSubIdMethod;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getImei(android.telephony.TelephonyManager):java.lang.String {
        // registers=8, insnsUnits=93, instructions=50, tries=1
        // const-string: "getDeviceId"
        // type-ref: android.telephony.TelephonyManager
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.telephony.TelephonyManagerCompat->sGetDeviceIdMethod:java.lang.reflect.Method
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.telephony.TelephonyManagerCompat->sGetDeviceIdMethod:java.lang.reflect.Method
        // field-ref: androidx.core.telephony.TelephonyManagerCompat->sGetDeviceIdMethod:java.lang.reflect.Method
        // invoke: androidx.core.telephony.TelephonyManagerCompat$Api26Impl.getImei(android.telephony.TelephonyManager):java.lang.String
        // invoke: androidx.core.telephony.TelephonyManagerCompat.getSubscriptionId(android.telephony.TelephonyManager):int
        // invoke: androidx.core.telephony.SubscriptionManagerCompat.getSlotIndex(int):int
        // invoke: androidx.core.telephony.TelephonyManagerCompat$Api23Impl.getDeviceId(android.telephony.TelephonyManager, int):java.lang.String
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getDeviceId():java.lang.String
    }
    public static getSubscriptionId(android.telephony.TelephonyManager):int {
        // registers=5, insnsUnits=66, instructions=35, tries=1
        // const-string: "getSubId"
        // type-ref: android.telephony.TelephonyManager
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.telephony.TelephonyManagerCompat->sGetSubIdMethod:java.lang.reflect.Method
        // field-ref: androidx.core.telephony.TelephonyManagerCompat->sGetSubIdMethod:java.lang.reflect.Method
        // field-ref: androidx.core.telephony.TelephonyManagerCompat->sGetSubIdMethod:java.lang.reflect.Method
        // invoke: androidx.core.telephony.TelephonyManagerCompat$Api30Impl.getSubscriptionId(android.telephony.TelephonyManager):int
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
    }
}
