package androidx.core.view.accessibility;
// SourceFile: AccessibilityRecordCompat.java from classes.dex
public class AccessibilityRecordCompat {
    private final android.view.accessibility.AccessibilityRecord mRecord;

    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.view.accessibility.AccessibilityRecord
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: java.lang.Object.<init>():void
    }
    public static getMaxScrollX(android.view.accessibility.AccessibilityRecord):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityRecord.getMaxScrollX():int
    }
    public static getMaxScrollY(android.view.accessibility.AccessibilityRecord):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityRecord.getMaxScrollY():int
    }
    public static obtain():androidx.core.view.accessibility.AccessibilityRecordCompat {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityRecordCompat
        // invoke: android.view.accessibility.AccessibilityRecord.obtain():android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.<init>(java.lang.Object):void
    }
    public static obtain(androidx.core.view.accessibility.AccessibilityRecordCompat):androidx.core.view.accessibility.AccessibilityRecordCompat {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityRecordCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.obtain(android.view.accessibility.AccessibilityRecord):android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.<init>(java.lang.Object):void
    }
    public static setMaxScrollX(android.view.accessibility.AccessibilityRecord, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityRecord.setMaxScrollX(int):void
    }
    public static setMaxScrollY(android.view.accessibility.AccessibilityRecord, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityRecord.setMaxScrollY(int):void
    }
    public static setSource(android.view.accessibility.AccessibilityRecord, android.view.View, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.accessibility.AccessibilityRecord.setSource(android.view.View, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=31, instructions=19, tries=0
        // type-ref: androidx.core.view.accessibility.AccessibilityRecordCompat
        // type-ref: androidx.core.view.accessibility.AccessibilityRecordCompat
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getAddedCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getAddedCount():int
    }
    public getBeforeText():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getBeforeText():java.lang.CharSequence
    }
    public getClassName():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getClassName():java.lang.CharSequence
    }
    public getContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getContentDescription():java.lang.CharSequence
    }
    public getCurrentItemIndex():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getCurrentItemIndex():int
    }
    public getFromIndex():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getFromIndex():int
    }
    public getImpl():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
    }
    public getItemCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getItemCount():int
    }
    public getMaxScrollX():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.getMaxScrollX(android.view.accessibility.AccessibilityRecord):int
    }
    public getMaxScrollY():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.getMaxScrollY(android.view.accessibility.AccessibilityRecord):int
    }
    public getParcelableData():android.os.Parcelable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getParcelableData():android.os.Parcelable
    }
    public getRemovedCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getRemovedCount():int
    }
    public getScrollX():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getScrollX():int
    }
    public getScrollY():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getScrollY():int
    }
    public getSource():androidx.core.view.accessibility.AccessibilityNodeInfoCompat {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getSource():android.view.accessibility.AccessibilityNodeInfo
        // invoke: androidx.core.view.accessibility.AccessibilityNodeInfoCompat.wrapNonNullInstance(java.lang.Object):androidx.core.view.accessibility.AccessibilityNodeInfoCompat
    }
    public getText():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getText():java.util.List
    }
    public getToIndex():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getToIndex():int
    }
    public getWindowId():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.getWindowId():int
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: java.lang.Object.hashCode():int
    }
    public isChecked():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.isChecked():boolean
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.isEnabled():boolean
    }
    public isFullScreen():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.isFullScreen():boolean
    }
    public isPassword():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.isPassword():boolean
    }
    public isScrollable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.isScrollable():boolean
    }
    public recycle():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.recycle():void
    }
    public setAddedCount(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setAddedCount(int):void
    }
    public setBeforeText(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setBeforeText(java.lang.CharSequence):void
    }
    public setChecked(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setChecked(boolean):void
    }
    public setClassName(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setClassName(java.lang.CharSequence):void
    }
    public setContentDescription(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setContentDescription(java.lang.CharSequence):void
    }
    public setCurrentItemIndex(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setCurrentItemIndex(int):void
    }
    public setEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setEnabled(boolean):void
    }
    public setFromIndex(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setFromIndex(int):void
    }
    public setFullScreen(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setFullScreen(boolean):void
    }
    public setItemCount(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setItemCount(int):void
    }
    public setMaxScrollX(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.setMaxScrollX(android.view.accessibility.AccessibilityRecord, int):void
    }
    public setMaxScrollY(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.setMaxScrollY(android.view.accessibility.AccessibilityRecord, int):void
    }
    public setParcelableData(android.os.Parcelable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setParcelableData(android.os.Parcelable):void
    }
    public setPassword(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setPassword(boolean):void
    }
    public setRemovedCount(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setRemovedCount(int):void
    }
    public setScrollX(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setScrollX(int):void
    }
    public setScrollY(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setScrollY(int):void
    }
    public setScrollable(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setScrollable(boolean):void
    }
    public setSource(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setSource(android.view.View):void
    }
    public setSource(android.view.View, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: androidx.core.view.accessibility.AccessibilityRecordCompat.setSource(android.view.accessibility.AccessibilityRecord, android.view.View, int):void
    }
    public setToIndex(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.accessibility.AccessibilityRecordCompat->mRecord:android.view.accessibility.AccessibilityRecord
        // invoke: android.view.accessibility.AccessibilityRecord.setToIndex(int):void
    }
}
