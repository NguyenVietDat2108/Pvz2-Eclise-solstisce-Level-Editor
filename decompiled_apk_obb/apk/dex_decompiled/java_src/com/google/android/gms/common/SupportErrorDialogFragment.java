package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class SupportErrorDialogFragment extends androidx.fragment.app.DialogFragment {
    private android.app.Dialog zaa;
    private android.content.DialogInterface$OnCancelListener zab;
    private android.app.Dialog zac;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.DialogFragment.<init>():void
    }
    public static newInstance(android.app.Dialog):com.google.android.gms.common.SupportErrorDialogFragment {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.SupportErrorDialogFragment.newInstance(android.app.Dialog, android.content.DialogInterface$OnCancelListener):com.google.android.gms.common.SupportErrorDialogFragment
    }
    public static newInstance(android.app.Dialog, android.content.DialogInterface$OnCancelListener):com.google.android.gms.common.SupportErrorDialogFragment {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // const-string: "Cannot display null dialog"
        // type-ref: com.google.android.gms.common.SupportErrorDialogFragment
        // type-ref: android.app.Dialog
        // field-ref: com.google.android.gms.common.SupportErrorDialogFragment->zaa:android.app.Dialog
        // field-ref: com.google.android.gms.common.SupportErrorDialogFragment->zab:android.content.DialogInterface$OnCancelListener
        // invoke: com.google.android.gms.common.SupportErrorDialogFragment.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.app.Dialog.setOnCancelListener(android.content.DialogInterface$OnCancelListener):void
        // invoke: android.app.Dialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
    }
    public onCancel(android.content.DialogInterface):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.SupportErrorDialogFragment->zab:android.content.DialogInterface$OnCancelListener
        // invoke: android.content.DialogInterface$OnCancelListener.onCancel(android.content.DialogInterface):void
    }
    public onCreateDialog(android.os.Bundle):android.app.Dialog {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: android.app.AlertDialog$Builder
        // field-ref: com.google.android.gms.common.SupportErrorDialogFragment->zaa:android.app.Dialog
        // field-ref: com.google.android.gms.common.SupportErrorDialogFragment->zac:android.app.Dialog
        // field-ref: com.google.android.gms.common.SupportErrorDialogFragment->zac:android.app.Dialog
        // field-ref: com.google.android.gms.common.SupportErrorDialogFragment->zac:android.app.Dialog
        // invoke: com.google.android.gms.common.SupportErrorDialogFragment.setShowsDialog(boolean):void
        // invoke: com.google.android.gms.common.SupportErrorDialogFragment.getActivity():androidx.fragment.app.FragmentActivity
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
    }
    public show(androidx.fragment.app.FragmentManager, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.DialogFragment.show(androidx.fragment.app.FragmentManager, java.lang.String):void
    }
}
