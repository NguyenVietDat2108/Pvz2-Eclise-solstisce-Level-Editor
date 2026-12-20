package androidx.customview.widget;
// SourceFile: FocusStrategy.java from classes.dex
class FocusStrategy {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static beamBeats(int, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect):boolean {
        // registers=7, insnsUnits=45, instructions=27, tries=0
        // invoke: androidx.customview.widget.FocusStrategy.beamsOverlap(int, android.graphics.Rect, android.graphics.Rect):boolean
        // invoke: androidx.customview.widget.FocusStrategy.beamsOverlap(int, android.graphics.Rect, android.graphics.Rect):boolean
        // invoke: androidx.customview.widget.FocusStrategy.isToDirectionOf(int, android.graphics.Rect, android.graphics.Rect):boolean
        // invoke: androidx.customview.widget.FocusStrategy.majorAxisDistance(int, android.graphics.Rect, android.graphics.Rect):int
        // invoke: androidx.customview.widget.FocusStrategy.majorAxisDistanceToFarEdge(int, android.graphics.Rect, android.graphics.Rect):int
    }
    private static beamsOverlap(int, android.graphics.Rect, android.graphics.Rect):boolean {
        // registers=6, insnsUnits=57, instructions=33, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static findNextFocusInAbsoluteDirection(java.lang.Object, androidx.customview.widget.FocusStrategy$CollectionAdapter, androidx.customview.widget.FocusStrategy$BoundsAdapter, java.lang.Object, android.graphics.Rect, int):java.lang.Object {
        // registers=13, insnsUnits=107, instructions=55, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: android.graphics.Rect
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.height():int
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: android.graphics.Rect.height():int
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.offset(int, int):void
        // invoke: androidx.customview.widget.FocusStrategy$CollectionAdapter.size(java.lang.Object):int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.customview.widget.FocusStrategy$CollectionAdapter.get(java.lang.Object, int):java.lang.Object
        // invoke: androidx.customview.widget.FocusStrategy$BoundsAdapter.obtainBounds(java.lang.Object, android.graphics.Rect):void
        // invoke: androidx.customview.widget.FocusStrategy.isBetterCandidate(int, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect):boolean
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
    }
    public static findNextFocusInRelativeDirection(java.lang.Object, androidx.customview.widget.FocusStrategy$CollectionAdapter, androidx.customview.widget.FocusStrategy$BoundsAdapter, java.lang.Object, int, boolean, boolean):java.lang.Object {
        // registers=11, insnsUnits=54, instructions=28, tries=0
        // const-string: "direction must be one of {FOCUS_FORWARD, FOCUS_BACKWARD}."
        // type-ref: java.util.ArrayList
        // type-ref: androidx.customview.widget.FocusStrategy$SequentialComparator
        // type-ref: java.lang.IllegalArgumentException
        // invoke: androidx.customview.widget.FocusStrategy$CollectionAdapter.size(java.lang.Object):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: androidx.customview.widget.FocusStrategy$CollectionAdapter.get(java.lang.Object, int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.customview.widget.FocusStrategy$SequentialComparator.<init>(boolean, androidx.customview.widget.FocusStrategy$BoundsAdapter):void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: androidx.customview.widget.FocusStrategy.getNextFocusable(java.lang.Object, java.util.ArrayList, boolean):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.customview.widget.FocusStrategy.getPreviousFocusable(java.lang.Object, java.util.ArrayList, boolean):java.lang.Object
    }
    private static getNextFocusable(java.lang.Object, java.util.ArrayList, boolean):java.lang.Object {
        // registers=4, insnsUnits=33, instructions=20, tries=0
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.lastIndexOf(java.lang.Object):int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    private static getPreviousFocusable(java.lang.Object, java.util.ArrayList, boolean):java.lang.Object {
        // registers=4, insnsUnits=34, instructions=20, tries=0
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.indexOf(java.lang.Object):int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    private static getWeightedDistanceFor(int, int):int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
    }
    private static isBetterCandidate(int, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect):boolean {
        // registers=7, insnsUnits=58, instructions=33, tries=0
        // invoke: androidx.customview.widget.FocusStrategy.isCandidate(android.graphics.Rect, android.graphics.Rect, int):boolean
        // invoke: androidx.customview.widget.FocusStrategy.isCandidate(android.graphics.Rect, android.graphics.Rect, int):boolean
        // invoke: androidx.customview.widget.FocusStrategy.beamBeats(int, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect):boolean
        // invoke: androidx.customview.widget.FocusStrategy.beamBeats(int, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect):boolean
        // invoke: androidx.customview.widget.FocusStrategy.majorAxisDistance(int, android.graphics.Rect, android.graphics.Rect):int
        // invoke: androidx.customview.widget.FocusStrategy.minorAxisDistance(int, android.graphics.Rect, android.graphics.Rect):int
        // invoke: androidx.customview.widget.FocusStrategy.getWeightedDistanceFor(int, int):int
        // invoke: androidx.customview.widget.FocusStrategy.majorAxisDistance(int, android.graphics.Rect, android.graphics.Rect):int
        // invoke: androidx.customview.widget.FocusStrategy.minorAxisDistance(int, android.graphics.Rect, android.graphics.Rect):int
        // invoke: androidx.customview.widget.FocusStrategy.getWeightedDistanceFor(int, int):int
    }
    private static isCandidate(android.graphics.Rect, android.graphics.Rect, int):boolean {
        // registers=6, insnsUnits=110, instructions=62, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static isToDirectionOf(int, android.graphics.Rect, android.graphics.Rect):boolean {
        // registers=6, insnsUnits=62, instructions=38, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static majorAxisDistance(int, android.graphics.Rect, android.graphics.Rect):int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: androidx.customview.widget.FocusStrategy.majorAxisDistanceRaw(int, android.graphics.Rect, android.graphics.Rect):int
        // invoke: java.lang.Math.max(int, int):int
    }
    private static majorAxisDistanceRaw(int, android.graphics.Rect, android.graphics.Rect):int {
        // registers=4, insnsUnits=45, instructions=25, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static majorAxisDistanceToFarEdge(int, android.graphics.Rect, android.graphics.Rect):int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: androidx.customview.widget.FocusStrategy.majorAxisDistanceToFarEdgeRaw(int, android.graphics.Rect, android.graphics.Rect):int
        // invoke: java.lang.Math.max(int, int):int
    }
    private static majorAxisDistanceToFarEdgeRaw(int, android.graphics.Rect, android.graphics.Rect):int {
        // registers=4, insnsUnits=45, instructions=25, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static minorAxisDistance(int, android.graphics.Rect, android.graphics.Rect):int {
        // registers=4, insnsUnits=73, instructions=41, tries=0
        // const-string: "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.graphics.Rect.width():int
        // invoke: android.graphics.Rect.width():int
        // invoke: java.lang.Math.abs(int):int
        // invoke: android.graphics.Rect.height():int
        // invoke: android.graphics.Rect.height():int
        // invoke: java.lang.Math.abs(int):int
    }
}
