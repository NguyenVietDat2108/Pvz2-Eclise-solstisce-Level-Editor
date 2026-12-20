package androidx.appcompat.widget;
// SourceFile: ActivityChooserModel.java from classes.dex
public final class ActivityChooserModel$HistoricalRecord {
    public final android.content.ComponentName activity;
    public final long time;
    public final float weight;

    public <init>(android.content.ComponentName, long, float):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->time:long
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->weight:float
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.String, long, float):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: android.content.ComponentName.unflattenFromString(java.lang.String):android.content.ComponentName
        // invoke: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord.<init>(android.content.ComponentName, long, float):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=64, instructions=37, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->time:long
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->time:long
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->weight:float
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.content.ComponentName.equals(java.lang.Object):boolean
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public hashCode():int {
        // registers=7, insnsUnits=34, instructions=21, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->time:long
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->weight:float
        // invoke: android.content.ComponentName.hashCode():int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=56, instructions=24, tries=0
        // const-string: "["
        // const-string: "; activity:"
        // const-string: "; time:"
        // const-string: "; weight:"
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.math.BigDecimal
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->time:long
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->weight:float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.math.BigDecimal.<init>(double):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
