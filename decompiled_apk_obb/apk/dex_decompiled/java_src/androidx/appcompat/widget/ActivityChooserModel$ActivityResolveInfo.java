package androidx.appcompat.widget;
// SourceFile: ActivityChooserModel.java from classes.dex
public final class ActivityChooserModel$ActivityResolveInfo implements java.lang.Comparable {
    public final android.content.pm.ResolveInfo resolveInfo;
    public float weight;

    public <init>(android.content.pm.ResolveInfo):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // invoke: java.lang.Object.<init>():void
    }
    public compareTo(androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // invoke: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo.compareTo(androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo):int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=37, instructions=22, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=50, instructions=22, tries=0
        // const-string: "["
        // const-string: "resolveInfo:"
        // const-string: "; weight:"
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.math.BigDecimal
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.pm.ResolveInfo.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.math.BigDecimal.<init>(double):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
