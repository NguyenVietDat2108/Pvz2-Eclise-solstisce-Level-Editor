package androidx.core.graphics;
// SourceFile: PathUtils.java from classes.dex
public final class PathUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static flatten(android.graphics.Path):java.util.Collection {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: androidx.core.graphics.PathUtils.flatten(android.graphics.Path, float):java.util.Collection
    }
    public static flatten(android.graphics.Path, float):java.util.Collection {
        // registers=12, insnsUnits=75, instructions=37, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.graphics.PathSegment
        // type-ref: android.graphics.PointF
        // type-ref: android.graphics.PointF
        // invoke: android.graphics.Path.approximate(float):float[]
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.graphics.PointF.<init>(float, float):void
        // invoke: android.graphics.PointF.<init>(float, float):void
        // invoke: androidx.core.graphics.PathSegment.<init>(android.graphics.PointF, float, android.graphics.PointF, float):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
