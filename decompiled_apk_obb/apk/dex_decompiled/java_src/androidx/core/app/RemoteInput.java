package androidx.core.app;
// SourceFile: RemoteInput.java from classes.dex
public final class RemoteInput {
    public static final int EDIT_CHOICES_BEFORE_SENDING_AUTO;
    public static final int EDIT_CHOICES_BEFORE_SENDING_DISABLED;
    public static final int EDIT_CHOICES_BEFORE_SENDING_ENABLED;
    private static final java.lang.String EXTRA_DATA_TYPE_RESULTS_DATA;
    public static final java.lang.String EXTRA_RESULTS_DATA;
    private static final java.lang.String EXTRA_RESULTS_SOURCE;
    public static final java.lang.String RESULTS_CLIP_LABEL;
    public static final int SOURCE_CHOICE;
    public static final int SOURCE_FREE_FORM_INPUT;
    private static final java.lang.String TAG;
    private final boolean mAllowFreeFormTextInput;
    private final java.util.Set mAllowedDataTypes;
    private final java.lang.CharSequence[] mChoices;
    private final int mEditChoicesBeforeSending;
    private final android.os.Bundle mExtras;
    private final java.lang.CharSequence mLabel;
    private final java.lang.String mResultKey;

    <init>(java.lang.String, java.lang.CharSequence, java.lang.CharSequence[], boolean, int, android.os.Bundle, java.util.Set):void {
        // registers=8, insnsUnits=40, instructions=21, tries=0
        // const-string: "setEditChoicesBeforeSending requires setAllowFreeFormInput"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.app.RemoteInput->mResultKey:java.lang.String
        // field-ref: androidx.core.app.RemoteInput->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteInput->mChoices:java.lang.CharSequence[]
        // field-ref: androidx.core.app.RemoteInput->mAllowFreeFormTextInput:boolean
        // field-ref: androidx.core.app.RemoteInput->mEditChoicesBeforeSending:int
        // field-ref: androidx.core.app.RemoteInput->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.RemoteInput->mAllowedDataTypes:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.app.RemoteInput.getEditChoicesBeforeSending():int
        // invoke: androidx.core.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static addDataResultToIntent(androidx.core.app.RemoteInput, android.content.Intent, java.util.Map):void {
        // registers=8, insnsUnits=110, instructions=54, tries=0
        // const-string: "android.remoteinput.results"
        // type-ref: android.content.Intent
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.RemoteInput.fromCompat(androidx.core.app.RemoteInput):android.app.RemoteInput
        // invoke: android.app.RemoteInput.addDataResultToIntent(android.app.RemoteInput, android.content.Intent, java.util.Map):void
        // invoke: androidx.core.app.RemoteInput.getClipDataIntentFromIntent(android.content.Intent):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.core.app.RemoteInput.getExtraResultsKeyForData(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getBundleExtra(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.core.app.RemoteInput.getExtraResultsKeyForData(java.lang.String):java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.ClipData.newIntent(java.lang.CharSequence, android.content.Intent):android.content.ClipData
        // invoke: android.content.Intent.setClipData(android.content.ClipData):void
    }
    public static addResultsToIntent(androidx.core.app.RemoteInput[], android.content.Intent, android.os.Bundle):void {
        // registers=11, insnsUnits=147, instructions=74, tries=0
        // const-string: "android.remoteinput.resultsData"
        // const-string: "android.remoteinput.results"
        // type-ref: androidx.core.app.RemoteInput[]
        // type-ref: android.content.Intent
        // type-ref: android.os.Bundle
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.RemoteInput.fromCompat(androidx.core.app.RemoteInput[]):android.app.RemoteInput[]
        // invoke: android.app.RemoteInput.addResultsToIntent(android.app.RemoteInput[], android.content.Intent, android.os.Bundle):void
        // invoke: androidx.core.app.RemoteInput.getResultsFromIntent(android.content.Intent):android.os.Bundle
        // invoke: androidx.core.app.RemoteInput.getResultsSource(android.content.Intent):int
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: androidx.core.app.RemoteInput.getResultKey():java.lang.String
        // invoke: androidx.core.app.RemoteInput.getDataResultsFromIntent(android.content.Intent, java.lang.String):java.util.Map
        // invoke: androidx.core.app.RemoteInput.fromCompat(androidx.core.app.RemoteInput[]):android.app.RemoteInput[]
        // invoke: android.app.RemoteInput.addResultsToIntent(android.app.RemoteInput[], android.content.Intent, android.os.Bundle):void
        // invoke: androidx.core.app.RemoteInput.addDataResultToIntent(androidx.core.app.RemoteInput, android.content.Intent, java.util.Map):void
        // invoke: androidx.core.app.RemoteInput.setResultsSource(android.content.Intent, int):void
        // invoke: androidx.core.app.RemoteInput.getClipDataIntentFromIntent(android.content.Intent):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.getBundleExtra(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: androidx.core.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.ClipData.newIntent(java.lang.CharSequence, android.content.Intent):android.content.ClipData
        // invoke: android.content.Intent.setClipData(android.content.ClipData):void
    }
    static fromCompat(androidx.core.app.RemoteInput):android.app.RemoteInput {
        // registers=5, insnsUnits=92, instructions=46, tries=0
        // type-ref: android.app.RemoteInput$Builder
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.app.RemoteInput$Builder.<init>(java.lang.String):void
        // invoke: androidx.core.app.RemoteInput.getLabel():java.lang.CharSequence
        // invoke: android.app.RemoteInput$Builder.setLabel(java.lang.CharSequence):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: android.app.RemoteInput$Builder.setChoices(java.lang.CharSequence[]):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: android.app.RemoteInput$Builder.setAllowFreeFormInput(boolean):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getExtras():android.os.Bundle
        // invoke: android.app.RemoteInput$Builder.addExtras(android.os.Bundle):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getAllowedDataTypes():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.RemoteInput$Builder.setAllowDataType(java.lang.String, boolean):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getEditChoicesBeforeSending():int
        // invoke: android.app.RemoteInput$Builder.setEditChoicesBeforeSending(int):android.app.RemoteInput$Builder
        // invoke: android.app.RemoteInput$Builder.build():android.app.RemoteInput
    }
    static fromCompat(androidx.core.app.RemoteInput[]):android.app.RemoteInput[] {
        // registers=4, insnsUnits=23, instructions=15, tries=0
        // type-ref: android.app.RemoteInput[]
        // invoke: androidx.core.app.RemoteInput.fromCompat(androidx.core.app.RemoteInput):android.app.RemoteInput
    }
    static fromPlatform(android.app.RemoteInput):androidx.core.app.RemoteInput {
        // registers=5, insnsUnits=92, instructions=46, tries=0
        // type-ref: androidx.core.app.RemoteInput$Builder
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.RemoteInput.getResultKey():java.lang.String
        // invoke: androidx.core.app.RemoteInput$Builder.<init>(java.lang.String):void
        // invoke: android.app.RemoteInput.getLabel():java.lang.CharSequence
        // invoke: androidx.core.app.RemoteInput$Builder.setLabel(java.lang.CharSequence):androidx.core.app.RemoteInput$Builder
        // invoke: android.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: androidx.core.app.RemoteInput$Builder.setChoices(java.lang.CharSequence[]):androidx.core.app.RemoteInput$Builder
        // invoke: android.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: androidx.core.app.RemoteInput$Builder.setAllowFreeFormInput(boolean):androidx.core.app.RemoteInput$Builder
        // invoke: android.app.RemoteInput.getExtras():android.os.Bundle
        // invoke: androidx.core.app.RemoteInput$Builder.addExtras(android.os.Bundle):androidx.core.app.RemoteInput$Builder
        // invoke: android.app.RemoteInput.getAllowedDataTypes():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.RemoteInput$Builder.setAllowDataType(java.lang.String, boolean):androidx.core.app.RemoteInput$Builder
        // invoke: android.app.RemoteInput.getEditChoicesBeforeSending():int
        // invoke: androidx.core.app.RemoteInput$Builder.setEditChoicesBeforeSending(int):androidx.core.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput$Builder.build():androidx.core.app.RemoteInput
    }
    private static getClipDataIntentFromIntent(android.content.Intent):android.content.Intent {
        // registers=4, insnsUnits=48, instructions=27, tries=0
        // const-string: "text/vnd.android.intent"
        // const-string: "android.remoteinput.results"
        // invoke: android.content.Intent.getClipData():android.content.ClipData
        // invoke: android.content.ClipData.getDescription():android.content.ClipDescription
        // invoke: android.content.ClipDescription.hasMimeType(java.lang.String):boolean
        // invoke: android.content.ClipDescription.getLabel():java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.contentEquals(java.lang.CharSequence):boolean
        // invoke: android.content.ClipData.getItemAt(int):android.content.ClipData$Item
        // invoke: android.content.ClipData$Item.getIntent():android.content.Intent
    }
    public static getDataResultsFromIntent(android.content.Intent, java.lang.String):java.util.Map {
        // registers=8, insnsUnits=109, instructions=58, tries=0
        // const-string: "android.remoteinput.dataTypeResultsData"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.RemoteInput.getDataResultsFromIntent(android.content.Intent, java.lang.String):java.util.Map
        // invoke: androidx.core.app.RemoteInput.getClipDataIntentFromIntent(android.content.Intent):android.content.Intent
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: android.content.Intent.getBundleExtra(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
    }
    private static getExtraResultsKeyForData(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "android.remoteinput.dataTypeResultsData"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getResultsFromIntent(android.content.Intent):android.os.Bundle {
        // registers=4, insnsUnits=39, instructions=22, tries=0
        // const-string: "android.remoteinput.resultsData"
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.RemoteInput.getResultsFromIntent(android.content.Intent):android.os.Bundle
        // invoke: androidx.core.app.RemoteInput.getClipDataIntentFromIntent(android.content.Intent):android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
    }
    public static getResultsSource(android.content.Intent):int {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // const-string: "android.remoteinput.resultsSource"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.RemoteInput.getResultsSource(android.content.Intent):int
        // invoke: androidx.core.app.RemoteInput.getClipDataIntentFromIntent(android.content.Intent):android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
    }
    public static setResultsSource(android.content.Intent, int):void {
        // registers=4, insnsUnits=42, instructions=20, tries=0
        // const-string: "android.remoteinput.resultsSource"
        // const-string: "android.remoteinput.results"
        // type-ref: android.content.Intent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.RemoteInput.setResultsSource(android.content.Intent, int):void
        // invoke: androidx.core.app.RemoteInput.getClipDataIntentFromIntent(android.content.Intent):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.ClipData.newIntent(java.lang.CharSequence, android.content.Intent):android.content.ClipData
        // invoke: android.content.Intent.setClipData(android.content.ClipData):void
    }
    public getAllowFreeFormInput():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput->mAllowFreeFormTextInput:boolean
    }
    public getAllowedDataTypes():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput->mAllowedDataTypes:java.util.Set
    }
    public getChoices():java.lang.CharSequence[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput->mChoices:java.lang.CharSequence[]
    }
    public getEditChoicesBeforeSending():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput->mEditChoicesBeforeSending:int
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput->mExtras:android.os.Bundle
    }
    public getLabel():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput->mLabel:java.lang.CharSequence
    }
    public getResultKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput->mResultKey:java.lang.String
    }
    public isDataOnly():boolean {
        // registers=2, insnsUnits=39, instructions=22, tries=0
        // invoke: androidx.core.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: androidx.core.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: androidx.core.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: androidx.core.app.RemoteInput.getAllowedDataTypes():java.util.Set
        // invoke: androidx.core.app.RemoteInput.getAllowedDataTypes():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
    }
}
