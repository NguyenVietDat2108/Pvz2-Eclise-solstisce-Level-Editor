package androidx.core.app;
// SourceFile: AlarmManagerCompat.java from classes.dex
public final class AlarmManagerCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static setAlarmClock(android.app.AlarmManager, long, android.app.PendingIntent, android.app.PendingIntent):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.app.AlarmManager$AlarmClockInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.AlarmManager$AlarmClockInfo.<init>(long, android.app.PendingIntent):void
        // invoke: android.app.AlarmManager.setAlarmClock(android.app.AlarmManager$AlarmClockInfo, android.app.PendingIntent):void
        // invoke: androidx.core.app.AlarmManagerCompat.setExact(android.app.AlarmManager, int, long, android.app.PendingIntent):void
    }
    public static setAndAllowWhileIdle(android.app.AlarmManager, int, long, android.app.PendingIntent):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.AlarmManager.setAndAllowWhileIdle(int, long, android.app.PendingIntent):void
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
    }
    public static setExact(android.app.AlarmManager, int, long, android.app.PendingIntent):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.AlarmManager.setExact(int, long, android.app.PendingIntent):void
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
    }
    public static setExactAndAllowWhileIdle(android.app.AlarmManager, int, long, android.app.PendingIntent):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.AlarmManager.setExactAndAllowWhileIdle(int, long, android.app.PendingIntent):void
        // invoke: androidx.core.app.AlarmManagerCompat.setExact(android.app.AlarmManager, int, long, android.app.PendingIntent):void
    }
}
