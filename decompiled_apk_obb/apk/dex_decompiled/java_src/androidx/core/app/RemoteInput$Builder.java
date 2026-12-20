package androidx.core.app;
// SourceFile: RemoteInput.java from classes.dex
public final class RemoteInput$Builder {
    private boolean mAllowFreeFormTextInput;
    private final java.util.Set mAllowedDataTypes;
    private java.lang.CharSequence[] mChoices;
    private int mEditChoicesBeforeSending;
    private final android.os.Bundle mExtras;
    private java.lang.CharSequence mLabel;
    private final java.lang.String mResultKey;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // const-string: "Result key can't be null"
        // type-ref: java.util.HashSet
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.app.RemoteInput$Builder->mAllowedDataTypes:java.util.Set
        // field-ref: androidx.core.app.RemoteInput$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.RemoteInput$Builder->mAllowFreeFormTextInput:boolean
        // field-ref: androidx.core.app.RemoteInput$Builder->mEditChoicesBeforeSending:int
        // field-ref: androidx.core.app.RemoteInput$Builder->mResultKey:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addExtras(android.os.Bundle):androidx.core.app.RemoteInput$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.RemoteInput$Builder->mExtras:android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    public build():androidx.core.app.RemoteInput {
        // registers=10, insnsUnits=21, instructions=11, tries=0
        // type-ref: androidx.core.app.RemoteInput
        // field-ref: androidx.core.app.RemoteInput$Builder->mResultKey:java.lang.String
        // field-ref: androidx.core.app.RemoteInput$Builder->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteInput$Builder->mChoices:java.lang.CharSequence[]
        // field-ref: androidx.core.app.RemoteInput$Builder->mAllowFreeFormTextInput:boolean
        // field-ref: androidx.core.app.RemoteInput$Builder->mEditChoicesBeforeSending:int
        // field-ref: androidx.core.app.RemoteInput$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.RemoteInput$Builder->mAllowedDataTypes:java.util.Set
        // invoke: androidx.core.app.RemoteInput.<init>(java.lang.String, java.lang.CharSequence, java.lang.CharSequence[], boolean, int, android.os.Bundle, java.util.Set):void
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput$Builder->mExtras:android.os.Bundle
    }
    public setAllowDataType(java.lang.String, boolean):androidx.core.app.RemoteInput$Builder {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.app.RemoteInput$Builder->mAllowedDataTypes:java.util.Set
        // field-ref: androidx.core.app.RemoteInput$Builder->mAllowedDataTypes:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public setAllowFreeFormInput(boolean):androidx.core.app.RemoteInput$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput$Builder->mAllowFreeFormTextInput:boolean
    }
    public setChoices(java.lang.CharSequence[]):androidx.core.app.RemoteInput$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput$Builder->mChoices:java.lang.CharSequence[]
    }
    public setEditChoicesBeforeSending(int):androidx.core.app.RemoteInput$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput$Builder->mEditChoicesBeforeSending:int
    }
    public setLabel(java.lang.CharSequence):androidx.core.app.RemoteInput$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.RemoteInput$Builder->mLabel:java.lang.CharSequence
    }
}
