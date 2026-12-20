package androidx.work.impl.utils;
// SourceFile: WakeLocks.java from classes.dex
public class WakeLocks {
    private static final java.lang.String TAG;
    private static final java.util.WeakHashMap sWakeLocks;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "WakeLocks"
        // type-ref: java.util.WeakHashMap
        // field-ref: androidx.work.impl.utils.WakeLocks->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.WakeLocks->sWakeLocks:java.util.WeakHashMap
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
        // invoke: java.util.WeakHashMap.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkWakeLocks():void {
        // registers=6, insnsUnits=74, instructions=41, tries=2
        // const-string: "WakeLock held for %s"
        // type-ref: java.util.HashMap
        // type-ref: android.os.PowerManager$WakeLock
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.WakeLocks->sWakeLocks:java.util.WeakHashMap
        // field-ref: androidx.work.impl.utils.WakeLocks->TAG:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public static newWakeLock(android.content.Context, java.lang.String):android.os.PowerManager$WakeLock {
        // registers=4, insnsUnits=45, instructions=24, tries=1
        // const-string: "power"
        // const-string: "WorkManager: "
        // type-ref: android.os.PowerManager
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.utils.WakeLocks->sWakeLocks:java.util.WeakHashMap
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
