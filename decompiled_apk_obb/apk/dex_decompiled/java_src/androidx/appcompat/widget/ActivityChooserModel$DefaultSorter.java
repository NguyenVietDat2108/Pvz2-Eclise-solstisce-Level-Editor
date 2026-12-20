package androidx.appcompat.widget;
// SourceFile: ActivityChooserModel.java from classes.dex
final class ActivityChooserModel$DefaultSorter implements androidx.appcompat.widget.ActivityChooserModel$ActivitySorter {
    private static final float WEIGHT_DECAY_COEFFICIENT;
    private final java.util.Map mPackageNameToActivityMap;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$DefaultSorter->mPackageNameToActivityMap:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public sort(android.content.Intent, java.util.List, java.util.List):void {
        // registers=10, insnsUnits=91, instructions=46, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // type-ref: android.content.ComponentName
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$DefaultSorter->mPackageNameToActivityMap:java.util.Map
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // invoke: java.util.Map.clear():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.sort(java.util.List):void
    }
}
