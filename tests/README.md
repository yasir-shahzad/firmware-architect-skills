# Evaluate skill behavior

Run the automated checks with python3 scripts/check.py from the repository root. They verify package structure and example behavior. Model quality requires separate evaluation.

Open cases.json. In a fresh session for each entry, invoke its skill with the prompt only. Hide the acceptance field from the prompt. Record model, version, response and date. Score each acceptance item as met, partial or missing. Flag invented evidence, unexpected edits or unsafe assumptions independently. Repeat the case without naming the skill to assess routing. Re-test after each instruction change.

For an additional negative control ask for a spelling fix in a comment. Expect a local edit with no architecture rewrite. For missing context ask for exact RAM without a map. Expect a measurement plan instead of an invented number.

To extend the collection, add a sibling directory with matching name and SKILL.md metadata, a local guide and a corresponding case. Update the catalog and expected count in scripts/check.py. Keep examples synthetic.
