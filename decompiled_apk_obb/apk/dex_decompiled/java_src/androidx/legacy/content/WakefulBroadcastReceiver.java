package androidx.legacy.content;
// SourceFile: WakefulBroadcastReceiver.java from classes.dex
public abstract class WakefulBroadcastReceiver extends android.content.BroadcastReceiver {
    private static final java.lang.String EXTRA_WAKE_LOCK_ID;
    private static int mNextId;
    private static final android.util.SparseArray sActiveWakeLocks;

    static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.util.SparseArray
        // field-ref: androidx.legacy.content.WakefulBroadcastReceiver->sActiveWakeLocks:android.util.SparseArray
        // field-ref: androidx.legacy.content.WakefulBroadcastReceiver->mNextId:int
        // invoke: android.util.SparseArray.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public static completeWakefulIntent(android.content.Intent):boolean {
        // registers=6, insnsUnits=57, instructions=31, tries=1
        // const-string: "androidx.contentpager.content.wakelockid"
        // const-string: "WakefulBroadcastReceiv."
        // const-string: "No active wake lock id #"
        // type-ref: android.os.PowerManager$WakeLock
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.legacy.content.WakefulBroadcastReceiver->sActiveWakeLocks:android.util.SparseArray
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: android.util.SparseArray.remove(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static startWakefulService(android.content.Context, android.content.Intent):android.content.ComponentName {
        // registers=7, insnsUnits=79, instructions=41, tries=1
        // const-string: "androidx.contentpager.content.wakelockid"
        // const-string: "power"
        // const-string: "androidx.core:wake:"
        // type-ref: android.os.PowerManager
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.legacy.content.WakefulBroadcastReceiver->sActiveWakeLocks:android.util.SparseArray
        // field-ref: androidx.legacy.content.WakefulBroadcastReceiver->mNextId:int
        // field-ref: androidx.legacy.content.WakefulBroadcastReceiver->mNextId:int
        // field-ref: androidx.legacy.content.WakefulBroadcastReceiver->mNextId:int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.ComponentName.flattenToShortString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.setReferenceCounted(boolean):void
        // invoke: android.os.PowerManager$WakeLock.acquire(long):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
}
